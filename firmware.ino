#include <Arduino.h>
#include <Wire.h>
#include <U8g2lib.h>

U8G2_SSD1306_128X64_NONAME_F_HW_I2C u8g2(U8G2_R0, U8X8_PIN_NONE);

const int BTN_LEFT   = D1;
const int BTN_SELECT = D2;
const int BTN_RIGHT  = D6;
const int BUZZER_PIN = D10;

const int I2C_SDA = D4;
const int I2C_SCL = D5;

int hunger = 80;
int happiness = 80;
int energy = 80;
bool isSleeping = false;
bool isAlive = true;

int menuIndex = 0;
const char* menuItems[4] = {"FEED", "PLAY", "SLEEP", "HEAL"};

unsigned long lastStatDecay = 0;
unsigned long lastAnimFrame = 0;
unsigned long lastInputTime = 0;
bool animToggle = false;

void playTone(int freq, int duration) {
  tone(BUZZER_PIN, freq, duration);
  delay(duration + 15);
  noTone(BUZZER_PIN);
}

void sfxClick()  { playTone(1200, 30); }
void sfxHappy()  { playTone(880, 70); playTone(1320, 100); }
void sfxSad()    { playTone(400, 150); playTone(300, 200); }

void resetPet() {
  hunger = 80;
  happiness = 80;
  energy = 80;
  isSleeping = false;
  isAlive = true;
  sfxHappy();
}

void setup() {
  pinMode(BTN_LEFT, INPUT_PULLUP);
  pinMode(BTN_SELECT, INPUT_PULLUP);
  pinMode(BTN_RIGHT, INPUT_PULLUP);
  pinMode(BUZZER_PIN, OUTPUT);

  Wire.begin(I2C_SDA, I2C_SCL);
  u8g2.begin();
  sfxHappy();
}

void handleButtons() {
  if (millis() - lastInputTime < 180) return;

  bool leftPressed   = (digitalRead(BTN_LEFT) == LOW);
  bool selectPressed = (digitalRead(BTN_SELECT) == LOW);
  bool rightPressed  = (digitalRead(BTN_RIGHT) == LOW);

  if (!leftPressed && !selectPressed && !rightPressed) return;
  lastInputTime = millis();

  if (!isAlive) {
    if (selectPressed) resetPet();
    return;
  }

  if (leftPressed) {
    menuIndex = (menuIndex + 3) % 4;
    sfxClick();
  } 
  else if (rightPressed) {
    menuIndex = (menuIndex + 1) % 4;
    sfxClick();
  } 
  else if (selectPressed) {
    if (menuIndex == 0 && !isSleeping) {
      hunger = min(100, hunger + 20);
      energy = max(0, energy - 5);
      sfxHappy();
    } 
    else if (menuIndex == 1 && !isSleeping) {
      if (energy >= 15) {
        happiness = min(100, happiness + 20);
        energy = max(0, energy - 15);
        hunger = max(0, hunger - 10);
        sfxHappy();
      } else {
        sfxSad();
      }
    } 
    else if (menuIndex == 2) {
      isSleeping = !isSleeping;
      sfxClick();
    } 
    else if (menuIndex == 3 && !isSleeping) {
      happiness = min(100, happiness + 10);
      hunger = min(100, hunger + 10);
      sfxHappy();
    }
  }
}

void updateStats() {
  unsigned long now = millis();

  if (now - lastAnimFrame > 600) {
    lastAnimFrame = now;
    animToggle = !animToggle;
  }

  if (now - lastStatDecay > 5000 && isAlive) {
    lastStatDecay = now;

    if (isSleeping) {
      energy = min(100, energy + 10);
      hunger = max(0, hunger - 2);
      if (energy == 100) isSleeping = false;
    } else {
      hunger = max(0, hunger - 3);
      happiness = max(0, happiness - 2);
      energy = max(0, energy - 2);
    }

    if (hunger <= 20 || happiness <= 20 || energy <= 15) {
      playTone(600, 80);
    }

    if (hunger == 0 || happiness == 0) {
      isAlive = false;
      sfxSad();
    }
  }
}

void drawPet(int x, int y) {
  int yOffset = animToggle ? -2 : 0;
  if (isSleeping) yOffset = 2;

  u8g2.drawRBox(x - 16, y - 12 + yOffset, 32, 24, 8);
  u8g2.drawBox(x - 12, y - 16 + yOffset, 5, 5);
  u8g2.drawBox(x + 7,  y - 16 + yOffset, 5, 5);

  u8g2.setDrawColor(0);
  if (isSleeping) {
    u8g2.drawHLine(x - 9, y - 2 + yOffset, 5);
    u8g2.drawHLine(x + 4, y - 2 + yOffset, 5);
  } else {
    u8g2.drawDisc(x - 7, y - 3 + yOffset, 2);
    u8g2.drawDisc(x + 7, y - 3 + yOffset, 2);
  }

  if (hunger < 30 || happiness < 30) {
    u8g2.drawHLine(x - 3, y + 5 + yOffset, 6);
  } else {
    u8g2.drawPixel(x - 3, y + 4 + yOffset);
    u8g2.drawHLine(x - 2, y + 5 + yOffset, 4);
    u8g2.drawPixel(x + 2, y + 4 + yOffset);
  }
  u8g2.setDrawColor(1);

  if (isSleeping) {
    u8g2.setFont(u8g2_font_5x7_tr);
    u8g2.drawStr(x + 20, y - 10 - (animToggle ? 3 : 0), "Zzz");
  }
}

void drawUI() {
  u8g2.clearBuffer();
  u8g2.setFont(u8g2_font_5x7_tr);

  if (!isAlive) {
    u8g2.drawStr(34, 24, "PET PASSED AWAY");
    u8g2.drawStr(22, 42, "Press SELECT to reset");
    u8g2.sendBuffer();
    return;
  }

  u8g2.drawStr(2, 8, "HNG");
  u8g2.drawFrame(20, 2, 20, 6);
  u8g2.drawBox(20, 2, hunger / 5, 6);

  u8g2.drawStr(45, 8, "HAP");
  u8g2.drawFrame(63, 2, 20, 6);
  u8g2.drawBox(63, 2, happiness / 5, 6);

  u8g2.drawStr(88, 8, "NRG");
  u8g2.drawFrame(106, 2, 20, 6);
  u8g2.drawBox(106, 2, energy / 5, 6);

  u8g2.drawHLine(0, 11, 128);

  drawPet(64, 34);

  u8g2.drawHLine(0, 52, 128);
  for (int i = 0; i < 4; i++) {
    int itemX = 4 + (i * 31);
    if (i == menuIndex) {
      u8g2.drawBox(itemX - 2, 54, 29, 10);
      u8g2.setDrawColor(0);
      u8g2.drawStr(itemX, 62, menuItems[i]);
      u8g2.setDrawColor(1);
    } else {
      u8g2.drawStr(itemX, 62, menuItems[i]);
    }
  }

  u8g2.sendBuffer();
}

void loop() {
  handleButtons();
  updateStats();
  drawUI();
}
