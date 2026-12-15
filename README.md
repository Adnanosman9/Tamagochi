# Bloop

<img width="958" height="752" alt="Screenshot 2026-12-13 013059" src="https://github.com/user-attachments/assets/31119178-e22f-4fd3-b8eb-5f705a75926d" />

This is a Tamagotchi like desk pet

## Summery of Specs:
- Brain: It has a XIAO ESP32 as brain, as it has enough pins for and comes with built in charger and power regulator
- Display: It has a 2.42" big display.
- Switches: I used tactile switches.
- Buzzer: I used a 3pin buzzer.
- Power: For power it has a AA battery case

## How to use it-
- Manage all the parts including 3d printed parts and others in the from the BOM
- Attach all the components as shown in the Assembly CAD file.
- Push the code into the ESP before adding the battery.
- Push the code then put the PCB inside the case cause I did not put any USB hole on the case cause wiring another external power source while running via the battery may pass over current, so I did not make any hole on the case.

**For power, use a 14500 3.7V lithium-ion battery, not 1.5V.**

## The Board

The board schematic and PCB were made in EasyEDA Pro. 

Tried to keep all files minimalistic and easy to understand.

### Schematic

<img width="1255" height="692" alt="image" src="https://github.com/user-attachments/assets/e9c19ed3-ceb4-4f36-aafd-027ed24c9142" />

This schematic has the MCU, switches, display, buzzer, battery, and their passive components. 

### Xiao ESP 32

<img width="694" height="684" alt="image" src="https://github.com/user-attachments/assets/d08e2874-bfab-458d-9f55-11fb659e1d41" />

### PCB

<img width="2160" height="2159" alt="PCB_img" src="https://github.com/user-attachments/assets/6ec5575e-a5b3-4dde-a31a-8595ed6d38f4" />

<img width="815" height="677" alt="image" src="https://github.com/user-attachments/assets/b86ea5c7-3747-4856-983b-63459e13a390" />

## CAD

The enclosure of this PCB is built using Fusion360 

The enclosure has 2 parts: the bottom case and the top cover. 

### Bottom case 

<img width="827" height="637" alt="image" src="https://github.com/user-attachments/assets/0f83da3b-65ac-4c29-aa1c-1c4f3ee58235" />

### Top cover 

<img width="741" height="685" alt="image" src="https://github.com/user-attachments/assets/81b85770-d933-46cd-a6ee-c252e62a5043" />


### Assembly 

<img width="958" height="752" alt="Screenshot 2026-12-13 013059" src="https://github.com/user-attachments/assets/3eab965b-8475-4ec1-aab1-ed1e2ce38810" />

## BOM

### BOM overview

| Type | Product | Reason | Link | Amount | Price (USD) | Note |
| :--- | :--- | :--- | :--- | :---: | :---: | :--- |
| MCU | XIAO ESP 32 C3 | This is the main controller | [Link](https://store.roboticsbd.com/internet-of-things-iot/3612-seeed-studio-xiao-esp32-c3-compact-versatile-risc-v-mcu-board-for-iot-wearables-robotics-bangladesh.html) | 1 | $12.87 | |
| Display | 2.42" display | Core part for visuals | [Link](https://store.roboticsbd.com/arduino-shield/2922-242-inch-oled-screen-lcd-display-module-128x64-iic-i2c-4pin-white-robotics-bangladesh.html) | 1 | $13.00 | |
| Buzzer | CSS-0578-SMT-TR package | For alarm | [Link](https://www.daraz.com.bd/products/fashions-5pcs-smd-buzzer-5020-7525-8530-9032-9650-1230-3v-36v-5v-magnetic-fashion-mini-active-passive-piezo-buzzers-loudspeaker-electronic-kit-i563677206.html) | 1 | $13.20 | I could not find any source online that is selling this buzzer in a single piece. I just found this shop and they are selling 5 pcs together |
| Tactile switches | 4.5x4.5 tactile switch | These are for inputs | [Link](https://www.daraz.com.bd/products/50pcs-45x45-micro-switch-4545-3p-button-momentary-tactile-tact-push-side-3pin-dip-45x45x384345485678910mm-i1577957210-s12658237014.html?) | 3 | $3.00 | |
| AA Battery case | | Main power source Battery holder | [Link](https://www.daraz.com.bd/products/10pcs-18650-i551055873-s2583953845.html?) | 1 | $6.00 | |
| Battery | 14500 3.7V Battery | For power | [Link](https://www.daraz.com.bd/products/14500-37v-1300mah-i339237414-s1661920915.html?) | 1 | 1 | |
| Toggle switch | MSS22D18G2 | To turn on/off | [Link](https://www.daraz.com.bd/products/20pcs-toggle-switches-mss-22d18-mss22d18g2-6pin-handle-2mm-6-foot-2-file-to-pull-switch-sliding-power-supply-dc-12v-creek-i356580549.html) | 1 | $2.00 | |
| Diode | 1N4148W | Flyback diode | [Link](https://www.daraz.com.bd/products/1n4148w-t4-bav21w-t3-sod-123-1n4148ws-bav21ws-sod-323-1n4148wt-sod-523-1n4148-bav21-bav21w-smd-i551034705-s2583783751.html?) | 1 | $2.00 | |
| NPN transistor | S8050 | To power the buzzer | [Link](https://www.daraz.com.bd/products/100pcs-ss8050-ss8550-sot23-yxsheng-smd-ic-i546201220-s2569809313.html?) | 1 | $2.50 | |
| PCB | JLCPCB || https://jlcpcb.com/ | 1 | 4 |
| Physical parts | Locally printed | - | 1 || 10 | 
| **Total** | | | | | **$69.57** | |

- **Total Estimated Cost: $69.57**

---

### Tool summery and inspiration

This is a project I made to go out of current territory and do something fun. 

**Tools I have used**

- [EasyEDA pro](https://pro.easyeda.com/)
- [Fusion 360](https://www.autodesk.com/products/fusion-360/overview)


























