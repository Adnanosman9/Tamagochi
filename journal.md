# Project Journal

# 7th December: Journal 1 - The Beginning 

I was bored of building useful things and things I am experienced of. 

So, out of no where, I decided to build a Tamagochi kind of stuff. 

As I have never made anything like this, I started from following basic guide of Hackclub. 

I was building on KiCAD as I am mostly experienced on it and it also gives custom flexibility. 

<img width="662" height="464" alt="image" src="https://github.com/user-attachments/assets/bd384221-a25c-42c9-931c-4d91f4be0a32" />


But, KiCAD has problem that every different things need to be added manually and it's not always easy to find the exact footprint of a part. 

So, for this project I moved to EasyEDA pro. 

<img width="822" height="500" alt="image" src="https://github.com/user-attachments/assets/8f0229b5-2ae9-4670-9136-21814a12cdb1" />


---

# 7th December: Journal 2 - 

In EasyEDA pro, I started by adding the parts I need. I added switches, MCU, battery port and all other things. 

wired them as they should be on the schematic. 

<img width="817" height="461" alt="image" src="https://github.com/user-attachments/assets/ff42143c-efaf-407a-8cf0-7117ebf85179" />

Moved to PCB and arranged them properly to keep it compact. 

Wired them in 2 layers. 

<img width="557" height="410" alt="image" src="https://github.com/user-attachments/assets/458a9dc7-34d4-4896-9ef7-191780005067" />


---

# 7th December: Journal 3 - 

I just got an idea and thought I am not using AAA battery instead lipo cause these are handy and easy to place.....!!

So I moved to the schematic again, added an on/off switch and a 3xAAA holder case. 

<img width="384" height="469" alt="image" src="https://github.com/user-attachments/assets/1b6cb55f-6819-40e5-bb09-efb3190d8f9a" />

Wired them to the 5v instead BAT+ cause this does not need to be charged. 

Moved to the scematic again, placed and wired the Battery case in the PCB editor. 

But here was an issue. The PCB was too much big. So I moved the Battery holder under the display but it was still too big. 

<img width="377" height="300" alt="image" src="https://github.com/user-attachments/assets/3bcc3e8c-3536-4e82-9106-42605f234711" />


---

# 7th December: Journal 4 - 

Then I found an issue. If I make an enclosure then the display will end up attached to the PCB inside the case. And it will make the display less visible....

So, I decided to use a flexibon ribon bare LCD panel instead a built display. 

I used a 30pin HS96 model. 

<img width="299" height="397" alt="image" src="https://github.com/user-attachments/assets/da3c9c73-0ec1-4243-8b91-4d184acb3743" />


After many searches and changes, I wired all the 30 pins except NC pins. 

Even doing it on the schemtic was easy. Cause the next part PCB was the reall boss. 

I moved to PCB editor and here I just saw 30 thin pins and it was already looking dangerous. 

Somehow, after hours, I completed the wiring in PCB editor. 

<img width="282" height="221" alt="image" src="https://github.com/user-attachments/assets/e897ffd0-19ec-4a1e-8e6e-cf035d4c5a09" />


Did so man changes too to fit everything in the border. 

Saved the PCB with copper region and ran DRC

Bang!!

We got some error but yeah I solved all of them......


# 9th December: Journal 5 -

As the PCB was done for now, I started the CAD work. 

Took measurements from the PCB. 

Makde the middle Case layer that will hold the PCB

<img width="428" height="350" alt="image" src="https://github.com/user-attachments/assets/8af26389-0f45-4efe-9ae3-955b9bbd2f87" />


In my mind I had a idea to make 3 layers (Bottom, Case and Top cover)

And by the time I kept realising man mistakes, many changes and did many tweaks and changes in PCB. 

To hold the PCB with the Case, I made a hole in the PCB and a screw hle in the case for M2 screw. 

<img width="711" height="442" alt="image" src="https://github.com/user-attachments/assets/cd726782-c739-4886-aac6-5fbb44ef8e06" />


As for now the basic case was done. 

---

# 9th December: Journal 6 -

During the design I realised one thing that I will use tactile switches and tactile switches can't be on the PCB cause it will not reach the case. 

So instead of using switch footprint I used 2 pin connector to add switches externally. 

Added them in the Schematic and the PCB. Wired them the same way I would have wired switches. 

<img width="632" height="391" alt="image" src="https://github.com/user-attachments/assets/18de5dc1-7ccb-43b6-a742-b3b93c00d51d" />

<img width="507" height="450" alt="image" src="https://github.com/user-attachments/assets/940f2c59-fbfa-43e2-9841-e26de2fdf7cd" />

After adding these, exported the PCB again as step file and added it in the CAD for visualization. 

Made cut holes in the Case bottom to fit in the switches and battery ports. 

---

# 9th December: Journal 7 -

My case walls were only 1.5mm so fitting a screw here was impossible. 

So to fit screws I made some screw ears. 

I made some pillar kinda ears to keep in as small as I could cause it was already too bulky. 

<img width="427" height="342" alt="image" src="https://github.com/user-attachments/assets/23483850-37ce-44c2-a21b-71b705649da4" />


I just realised one thing that I used amaass XT30 connector and this was actually an overkill for a tactile switch. So I moved to jst connectors. 

As I am using JST connector so I moved them on the top instead bottom laer cause It will be a lot easier. 

<img width="417" height="346" alt="image" src="https://github.com/user-attachments/assets/7817d581-e6f0-48b5-93ec-ff68c334a8e6" />

Also shifted to 4pin I2C display instead a LCD glass panel because it is hard to source plus it's risky. 

So for now here it was done. 

(More twists are coming)

---

# 9th December: Journal 8 -

As the Case was done so I moved to build the TOP cover. 

I attached the display on the top layer. and made cut hole to get the pins through it. 

<img width="432" height="408" alt="image" src="https://github.com/user-attachments/assets/f1e414e8-9151-4f71-96d8-7863f0791e70" />


Added 3 holes for the tactile switches. 

<img width="569" height="431" alt="image" src="https://github.com/user-attachments/assets/a068a002-9b64-451d-a29b-780a73457a07" />


Mounting the tactile switches under the cover was too hard. So I made a Bridge kind of holder to mount the switches under it. 

<img width="754" height="289" alt="image" src="https://github.com/user-attachments/assets/922840c1-450c-48a1-8b8b-7ce7ac983834" />


Threaded screws through the display and the switch holder to mount it. 

It was easy for me to think, it is done but the game had a lot to show me. 

---

# 9th December: Journal 9 -

Started this time by modifying the switch holder to fit it in the case. 

<img width="945" height="509" alt="image" src="https://github.com/user-attachments/assets/10aead58-f17d-4990-8ffb-a2862d4480da" />


The JST connectors i used was a lil bit big. And adding wires on them would make bigger. 

So I changed its footprint to side face connector as side connecting will not add height on them. 

<img width="602" height="365" alt="image" src="https://github.com/user-attachments/assets/ca02f9cc-7263-4dc6-83e4-55e01c20ab14" />

And guess what again had to modify the PCB and export 3d model. 

As I said its a mess. 

---

# 9th December: Journal 10 -

After adding the 3d model of new PCB again, I made screw holes on the case ears. 

<img width="592" height="440" alt="image" src="https://github.com/user-attachments/assets/50bc1d22-a0f3-42c8-a304-16358eda25bc" />

Added the top layer on it and made the same holes on it. 

Added the bottom layer and tried to make the same holes, but here was an issues. 

I don't know what it was. 

So I just redesigned it in sketch. 

<img width="946" height="583" alt="image" src="https://github.com/user-attachments/assets/c5f4049c-db27-4133-b7f6-bb81eb15bbe1" />

Then tried the same way and this time it worked. 

Added screws on the every hole to make it proper. 

---

# 10th December: Journal 11 -

After doing these all I went to check if everything was good. 

I just found out that the screws I used to mount the display was overlapping the buzzer from inside. 

<img width="954" height="421" alt="image" src="https://github.com/user-attachments/assets/732f5883-914f-4148-af12-884b272d0688" />


Firts I tried to move the display twice. But it was still overlapping. 

So, yeah!!!!!!!!!!!!!!!!!!!!!!!

Againg touched the PCB, moved the Buzzer and reexported the 3d model again. 

I used fillet on the edges to make it look good. 

Everything was ok till now in the schematic, but later I added a bulk capacitor between the battery and the 5V. 

Another mistake was that I added the batteries in Parallel instead of series. So I had to change it too. 

<img width="764" height="459" alt="Screenshot 2026-12-14 004915" src="https://github.com/user-attachments/assets/d1118575-abcd-40fb-ba69-141a0a0376e1" />


After all did these modification and electrically the PCB was fine. 

---

# 10th December: Journal 12 - 

Before exporting them, I cut a hole in front of the  MCU so that I can plug wire if anytime I need. 

I also added some speaker holes so that the buzzer sound can come loud enough. 


<img width="474" height="363" alt="Screenshot 2026-12-14 004947" src="https://github.com/user-attachments/assets/a4c63b1d-5b75-4007-b5dd-5992b89eba96" />


Exported all these files to push them on Github. 

[A shocking twist is coming on the next journal]

---

# 11th December: Journal 13 -

Out of no where I was explaing someone why this became so bulky. 

I said him that I added a battery case on the bottom layer and added a big buzzer on the top layer. 

During explaining him, I just realised I could place the buzzer and the battery case on the same layer without adding extra height!

Damn!!!!!!!!!!

Moved to the PCB editor again and moved the Buzzer to the bottom layer. 



Guess what! Now I can place the tactile switches directly on the PCB without adding them on an extra holder cause now the top cover is directly on the PCB. 
So I changed the connectors with actual switches.

<img width="379" height="302" alt="image" src="https://github.com/user-attachments/assets/ed2e465c-30fb-4a25-9b85-5a1bf03d5e0e" />


Moving the Buzzer to the bottom layer made me realise I could place all the controller things to the bottom layer keeping the top layer fully free!!!!!!!

So, without any time waste, I moved all the parts to the bottom layer. 

Here was another issue and it was that some of my parts was THT so they were coming through the board to the opposite side so I made all my components SMD. 

# 11th December: Journal 14 -

After the realization, I started working on the modification. 

I kept only the display and the switches on the top layer. 

During modification I realised that the AAA battery case was too big, so I moved to AA battery holder. 

Connected the AA battery to the BAT+ pin cause it needs to be charged. 

<img width="501" height="296" alt="image" src="https://github.com/user-attachments/assets/83e091bd-aae9-49bb-9585-83a7e69cf757" />

I added all of them in the PCB. 

<img width="554" height="470" alt="image" src="https://github.com/user-attachments/assets/95426a6a-49b3-4cf6-8167-879792740404" />

Here was another issue and it was that the Battery case was taking a long wide space and the display was taking a legthy space. 

So some spaces were being unused. 

# 11th December: Journal 15 -

After thinking a bit, I could not cut these unused spaces so I choosed to use a wider diplay so that it feels good not a short displa on a big case. 

So, I searched some other displays. The best possible option for me was HS242 a 2.42" display. 

I added this one. It was a 4pin display so it was easy to replace. 

<img width="218" height="242" alt="image" src="https://github.com/user-attachments/assets/4d21c170-08a1-493d-a4da-ab52b989afa7" />


I also had to change the ESP32 with another ESP32 model. 

My previous Buzzer did not have any SMD version. 

So I choosed another SMD buzzer but it had a problem. 

This one was a 3 pin buzzer and with complex wiring. 

I used transistor and diodes to give it enough power to make sound. 

<img width="413" height="329" alt="image" src="https://github.com/user-attachments/assets/09959a3e-20ea-45c4-8062-9caa6c40ffc9" />



# 11th December: Journal 16 -

Afetr all changes in the schematic, I moved to the PCB editor. 

Updated the changes. 

Deleted all existing tracks and vias cause many things changed. So rewiring everything was the easy for clean wiring. 

Wired all of them together properly. 

<img width="898" height="764" alt="image" src="https://github.com/user-attachments/assets/45121f9e-3007-42da-a9d0-82c3d7307399" />

Poured copper region and ran DRC

Again it was 0 

BANG!!!!!!!!!

<img width="210" height="435" alt="image" src="https://github.com/user-attachments/assets/3803ff2a-84b8-49be-a5c0-661257f9c3bc" />

Now this time it was all done. 

# 11th December: Journal 17 -

After making the PCB I moved to the CAD again. 

<img width="625" height="394" alt="image" src="https://github.com/user-attachments/assets/6d70dad9-ea83-4906-91c6-3e974fd0295a" />

This time I did not do anything too hard. 

I just simply made a top layer. 

<img width="741" height="685" alt="Screenshot 2026-12-13 224532" src="https://github.com/user-attachments/assets/430c7812-85e5-4108-848c-f9193dabc1df" />

Attached this top layer between the PCB and the Display. 

<img width="1024" height="637" alt="image" src="https://github.com/user-attachments/assets/87150141-bbfa-46c7-88a4-1ce82fdbfb0e" />

Attached all these display, Top layer and the PCB together. 

Now made a bottom case just to cover the below parts. It can be avoided too. 

<img width="827" height="637" alt="Screenshot 2026-12-13 224454" src="https://github.com/user-attachments/assets/e2a82583-78f3-4a92-b833-6c34a1202448" />

This time I made an enclosure like a sandwich mount. 

Made corner ears on the 4 corners to put screws. Blended them with the case so that it does not feel sharp edges. 

After many modifications, made a proper assembly. 

And yeah finally, this time it was completed. 

<img width="958" height="752" alt="Screenshot 2026-12-13 013059" src="https://github.com/user-attachments/assets/9be2cf69-b560-430d-8b4c-82428c1f1ce0" />

---

### **Total build time 15h 6m 58s on lapse**


## Lapse 

[Lapse 1](https://lapse.hackclub.com/timelapse/Zikn2nAGKPdF)

[Lapse 2](https://lapse.hackclub.com/timelapse/8xqmsuj7BM60)

[Lapse 3](https://lapse.hackclub.com/timelapse/zWk6k9Irla23)

[Lapse 4](https://lapse.hackclub.com/timelapse/aDa9HIUYy-C9)

[Lapse 5](https://lapse.hackclub.com/timelapse/pU0YjS7ql5mi)




















