# Project Journal

# 7th December: Journal 1 - The Beginning 

I was bored of building useful things and things I am experienced of. 

So, out of no where, I decided to build a Tamagochi kind of stuff. 

As I have never made anything like this, I started from following basic guide of Hackclub. 

I was building on KiCAD as I am mostly experienced on it and it also gives custom flexibility. 

But, KiCAD has problem that every different things need to be added manually and it's not always easy to find the exact footprint of a part. 

So, for this project I moved to EasyEDA pro. 

---

# 7th December: Journal 2 - 

In EasyEDA pro, I started by adding the parts I need. I added switches, MCU, battery port and all other things. 

wired them as they should be on the schematic. 

Moved to PCB and arranged them properly to keep it compact. 

Wired them in 2 layers. 

---

# 7th December: Journal 3 - 

I just got an idea and thought I am not using AAA battery instead lipo cause these are handy and easy to place.....!!

So I moved to the schematic again, added an on/off switch and a 3xAAA holder case. 

Wired them to the 5v instead BAT+ cause this does not need to be charged. 

Moved to the scematic again, placed and wired the Battery case in the PCB editor. 

But here was an issue. The PCB was too much big. So I moved the Battery holder under the display but it was still too big. 

---

# 7th December: Journal 4 - 

Then I found an issue. If I make an enclosure then the display will end up attached to the PCB inside the case. And it will make the display less visible....

So, I decided to use a flexibon ribon bare LCD panel instead a built display. 

I used a 30pin HS96 model. 

After many searches and changes, I wired all the 30 pins except NC pins. 

Even doing it on the schemtic was easy. Cause the next part PCB was the reall boss. 

I moved to PCB editor and here I just saw 30 thin pins and it was already looking dangerous. 

Somehow, after hours, I completed the wiring in PCB editor. 

Did so man changes too to fit everything in the border. 

Saved the PCB with copper region and ran DRC

Bang!!

We got some error but yeah I solved all of them......


# 9th December: Journal 5 -

As the PCB was done for now, I started the CAD work. 

Took measurements from the PCB. 

Makde the middle Case layer that will hold the PCB

In my mind I had a idea to make 3 layers (Bottom, Case and Top cover)

And by the time I kept realising man mistakes, many changes and did many tweaks and changes in PCB. 

To hold the PCB with the Case, I made a hole in the PCB and a screw hle in the case for M2 screw. 

As for now the basic case was done. 

---

# 9th December: Journal 6 -

During the design I realised one thing that I will use tactile switches and tactile switches can't be on the PCB cause it will not reach the case. 

So instead of using switch footprint I used 2 pin connector to add switches externally. 

Added them in the Schematic and the PCB. Wired them the same way I would have wired switches. 

After adding these, exported the PCB again as step file and added it in the CAD for visualization. 

Made cut holes in the Case bottom to fit in the switches and battery ports. 

---

# 9th December: Journal 7 -

My case walls were only 1.5mm so fitting a screw here was impossible. 

So to fit screws I made some screw ears. 

I made some pillar kinda ears to keep in as small as I could cause it was already too bulky. 

I just realised one thing that I used amaass XT30 connector and this was actually an overkill for a tactile switch. So I moved to jst connectors. 

As I am using JST connector so I moved them on the top instead bottom laer cause It will be a lot easier. 

So for now here it was done. 

(More twists are coming)

---

# 9th December: Journal 8 -

As the Case was done so I moved to build the TOP cover. 

I attached the display on the top layer. and made cut hole to get the pins through it. 

Added 3 holes for the tactile switches. 

Mounting the tactile switches under the cover was too hard. So I made a Bridge kind of holder to mount the switches under it. 

Threaded screws through he display and the switch holder to mount it. 

It was easy for me to think, it is done but the game had a lot to show me. 

---

# 9th December: Journal 9 -

Started this time by modifying the switch holder to fit it in the case. 

The JST connectors i used was a lil bit big. And adding wires on them would make bigger. 

So I changed its footprint to side face connector as side connecting will not add height on them. 

And guess what again had to modify the PCB and export 3d model. 

As I said its a mess. 

---

# 9th December: Journal 10 -

After adding the 3d model of new PCB again, I made screw holes on the case ears. 

Added the top layer on it and made the same holde on it. 

Added the bottom layer and tried to make the same holes, but here was an issues. 

I don't know what it was. 

So I just redesigned it in sketch. 

Then tried the same way and this time it worked. 

Added screws on the every hole to make it proper. 

---

# 10th December: Journal 11 -

After doing these all I went to check if everything was good. 

I just found out that the screws I used to mount the display was overlapping the buzzer from inside. 

Firts I tried to move the display twice. But it was still overlapping. 

So, yeah!!!!!!!!!!!!!!!!!!!!!!!

Againg touched the PCB, moved the Buzzer and reexported the 3d model again. 

I used fillet on the edges to make it look good. 

Everything was ok till now in the schematic, but later I added a bulk capacitor between the battery and the 5V. 

Another mistake was that I added the batteries in Parallel instead of series. So I had to change it too. 

After all did these modification and electrically the PCB was fine. 

---

# 10th December: Journal 12 - 

Before exporting them, I cut a hole in front of the  MCU so that I can plug wire if anytime I need. 

I also added some speaker holes so that the buzzer sound can come loud enough. 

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

Moving the Buzzer to the bottom layer made me realise I could place all the controller things to the bottom layer keeping the top layer fully free!!!!!!!

So, without any time waste, I moved all the parts to the bottom layer. 

Here was another issue and it was that some of my parts was THT so they were coming through the board to the opposite side so I made all my components SMD. 

# 11th December: Journal 14 -

After the realization, I started working on the modification. 

I kept only the display and the switches on the top layer. 

During modification I realised that the AAA battery case was too big, so I moved to AA battery holder. 

Connected the AA battery to the BAT+ pin cause it needs to be charged. 

I added all of them in the PCB. 

Here was another issue and it was that the Battery case was taking a long wide space and the display was taking a legthy space. 

So some spaces were being unused. 

# 11th December: Journal 15 -

After thinking a bit, I could not cut these unused spaces so I choosed to use a wider diplay so that it feels good not a short displa on a big case. 

So, I searched some other displays. The best possible option for me was HS242 a 2.42" display. 

I added this one. It was a 4pin display so it was easy to replace. 

I also had to change the ESP32 with another ESP32 model. 

My previous Buzzer did not have any SMD version. 

So I choosed another SMD buzzer but it had a problem. 

This one was a 3 pin buzzer and with complex wiring. 

I used transistor and diodes to give it enough power to make sound. 

# 11th December: Journal 16 -

Afetr all changes in the schematic, I moved to the PCB editor. 

Updated the changes. 

Deleted all existing tracks and vias cause many things changed. So rewiring everything was the easy for clean wiring. 

Wired all of them together properly. 

Poured copper region and ran DRC

Again it was 0 

BANG!!!!!!!!!

Now this time it was all done. 

# 11th December: Journal 17 -

After making the PCB I moved to the CAD again. 

This time I did not do anything too hard. 

I just simply made a top layer. 

Attached this top layer between the PCB and the Display. 

Attached all these display, Top layer and the PCB together. 

Now made a bottom case just to cover the below parts. It can be avoided too. 

This time I made a enclosure like sandwitch mount. 

Made corner ears on the 4 corners to put screws. Blended them with the case so that it does not feel sharp edges. 

After many modifications, made a proper assembly. 

And yeah finally, this time it was completed. 