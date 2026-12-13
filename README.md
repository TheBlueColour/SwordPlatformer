##  SwordPlatformer 

### Name: Zuzanna Pawelczyk
### Student ID: 2506784 


## General Concept

I wanted to create a game that would be both suitable for pc and mobile, and I was inspired by Sonic the Hedgehog so I settled on a 3D Platformer with a twist. It would be a 3D platformer that includes the player having a sword and at the end of a stage the player will fight a boss with a sword to end the stage. I want the game to include, wall jumping, springs, rails, enemies, moving platforms etc. things that really define the 3D platformer genre. The vague plot concept I thought of for the game was that the player is a swordsman who has recently died but they has unfinished buisness protecting their city so they are making their way out of heaven, regaining their soul pieces by fighting other swordsmen to come back alive. 

Things I'd like to include:
- Wall Jumping
- Springs
- Rails
- Enemies
- Moving Platforms 
- Sword swinging
- Puzzles

etc.

## Inspirations

### Sonic Dream Team

Created by SEGA, 2023 December 5th, for the apple arcade.

Dream Team served as inspiration to how I could myself translate a platformer game to fit a mobile phone instead of a platformer for the computer. It gives me a realistic idea of what mechanics can be included into a mobile platformer game, as mobile phones have less space for buttons compare to playing on pc where you have an entire keyboard of buttons for mechanics. Dream team's general vibe is also what inspired me to set my game on clouds in the sky with that general aesthetic. Dream team also has boss fights at the end of two stages that inspired me to have an ending boss fight in my game but instead have it the end of every stage.

Link to the game of the App store:

Sonic Dream Team App - App Store (s.d.) At: https://apps.apple.com/us/app/sonic-dream-team/id1609094795 (Accessed  29/11/2026).

### Sonic Adventure 2

Created by SEGA, 2001 June 23rd, for the Dreamcast, Gamecube and PC.

Sonic adventure 2 is a very extensive 3D Platformer where while it can be linear, you can also stray off the main path to find different ways to explore the levels. I mainly focused on Sonic's and Shadow's stages in the game as they mainly are the 3D platformer I am trying to acheieve. Sonic Adventure 2 inspired me with the rail mechanics, I originally wanted my rails to be as dynamic and reliant on players input as Sonic Adventure 2 but it was really hard to recreate so I instead went for a more automatic type of rail like with Sonic Frontiers. It also inspired me for the ending main screens for the rank screens and timer, timing how long it took the player to get through the stage. Sonic Adventure 2 has two stages called Final Chase and Final Rush that heavily rely on rails, switching rails and rails mechanics which really inspired me on the level design of myr ails in my game. In this game there's also air dashing that I wanted to recreate in my game. 

Link to the game on steam:

Save 50% on Sonic Adventure 2 on Steam (s.d.) At: https://store.steampowered.com/app/213610/Sonic_Adventure_2/ (Accessed  29/11/2026).


### Sonic Froniters

Created by SEGA, November 8th 2022 for PC, Nintendo Switch, PS4/5, Xbox One/Series X/S

As I mentioned in the Sonic Adventure 2 section, Frontiers inspired me more on the automatic rail grinding instead, where if Sonic jumps onto a rail he maintains the same speed no matter if the rail changes direction or goes up or goes down. In Frontiers trying to move, doesnt alter the speed on the rail, the only thing that changes the rail speed is the speed you enter on it or boosting but this is not something I recreated in my game. 

Link to the game on Steam:

Save 75% on Sonic Frontiers on Steam (s.d.) At: https://store.steampowered.com/app/1237320/Sonic_Frontiers/ (Accessed  29/11/2026).


### Sonic Unleashed

Created by Sega, November 18th 2008 for PS2, WII and Xbox 360.

I am mainly focusing on the HD version of Sonic Unleashed (which is the Xbox 360 version) as the other two consoles have a drastictally different gameplay to this version. Unleashed really inspired me with the pole movement Sonic can do, he can climb up rails and slide down them and there are platformer segments where you are required to jump between poles to get the next area and I was inspired to recreate that. Unleashed like many other sonic games have also set camera angles that trigger depending on where what part of the stage you are on, which I also wanted to recreate, as well as question mark triggers that if you walk into will tell you how to play the game if you are new to the game, but you can also avoid if you aren't new to the game, so the mechanic tutorials are not forced onto you. 

Link to the wiki as the game is not on steam:

Sonic Unleashed - Wikipedia (s.d.) At: https://en.wikipedia.org/wiki/Sonic_Unleashed (Accessed  29/11/2026).


### Genshin Impact

Hoyoverse, September 28th 2020 till the present

My main inspiration for the controls was Genshin as Genshin is a very large and extensive game with plentiful of different controls and menus. When playign the game as one character, on screen you have 10 different menus you can access, the chat, the moving joystick, 3 different attack buttons, a jumping button and sprinting button, as well as an item button and the choice to switch between characters on the side. Thats alot of buttons to fit onto just one mobile screen, nothing can compete with each other, get in the way of other buttons and it has to be intutive to the player on what to click and yet, it works. 

![](images/genshinmenuexample.png)

Everything on screen is accessible, the menus are small at the top with indicative icons, the characters are on the right which allows the player to switch between characters quickly with the same hand that you would then click attack buttons or the running buttons, allowing your other hand to be entire dedicated to movement. It's able to display everything clearly despite the sheer amount of ui elements there has to be for such a complicated game and this really inspired me on how to work around having multiple buttons for my game and how to organise the buttons so they are accessible while having more mechanics than average. 

Link to Genshin impact's website:

Hour of Ruin (s.d.) At: https://genshin.hoyoverse.com/en/ (Accessed  29/11/2026).

## Development

### Sword mechanics

The first thing I focused on was the sword mechanics of the player, I recreated the base unreal Animation Blueprint in its entirity so that I could change the idle and walking animation while still having the original Animation Blueprint as a reference to any later changes I'd like to make rather than just ultering the base one. I ended up keeping the same walking animation as the base animation but I changed the Idle animation to an animation I sourced from mixamo. I also split the player's animation and the enemy animation from each other so that I can add animations the player needs without causing issues within the enemy animations. Within the player's input I created an input action for sword swinging that when pressed will randomise a number between 1 and 4 and from that pick the animation that will play upon swinging, each animation has a blueprint class called sword event that within the animation will trigger a line trace during the time the sword would be in a position where it's overlapping with an enemy, when the animation ends the line trace ends. This entire method I reused from a previous game I made, momentarily I gave up this idea for a box collision hitbox instead but I noticed that made it much harder to register what the sword was hitting and when so I switched back to the line trace method instead. To let the line trace work I had to go into the sword mesh I used (sourced from fab) and add sockets for the start and the end of the sword so the line trace can as use as reference for where it should start and end. 

The original Animation blueprint provided by Unreal:

![](images/Original%20animation.png)

The Animation blueprint i recreated and duplicated seperate for the player and enemy:

![](images/New%20animations.png)

The animation triggered changing depending on a random variable:

![](images/animationchangeonvariable.png)

The linetrace to damage enemies:

![](images/thelinetrace.png)

I used a tutorial to learn how to have the player move with an animation that physically moves however that made me run into an issue where the animation wasnt rotated correctly. I tried to find fixes on how to have the animation rotate correctly but nothing helped, not even rotating it within unreal, so I settled on the animations not locking the player and physically moving them and instead the player can move to readjust during the animation, it looks more janky but its easier to use than an animation that rotates incorrectly.

The video I used as help to lock the animation that I didnt end up sticking to:

Convert Any Animation to In-Place in Unreal Engine – Generic Root Motion Fix Tutorial - YouTube (s.d.) At: https://www.youtube.com/watch?v=IgTR_jA1cFU&list=PLAb6tdiMqTow&index=3 (Accessed  29/11/2026).

### Enemy Ai

I then worked on the enemy ai for the boss enemy, I reused the method for the enemy seeing and hearing from previous games I made. I added a pawn sensing that registered when the enemy sees the player it will update the player position within the enemies behaviour tree and set the enemy to attack mode, where they will move up to the player and attack them, as well as a focus target Blueprint Base before the attack to the let the enemy turn correctly towards the player, and to clear the focus before attacking again. I recreated the hearing system from my other game, where if the player walks into the enemies hearing range, the enemy will head towards the position they last heard the player and investigate it, once they arrive there they clear that value and continue back to what they were doing prior. The way the hearing updates is cause I added a noise event when the player moves.

The pawnsensing updating variable so the enemy sees the player:

![](images/updatedonseeingplayer.png)

To further develop the enemy boss I searched up tutorials and used a tutorial to have the enemy circle and strafe the player for a certain amount of time before attacking, as well as patrol around before the player arrives and triggers the fight. The tutorial taught me how to use an enum to store four different movement speeds for the enemy and create a behaviour tree task that I can choose what movement speed the enemy has a certain amount of time. 

Example of being able to change the enemies speed based on what enum I pick:
![](images/SpeedEnum.png)

The tutorial also taught me how to use EQS that calculates where the enemy should move, with this I was able to follow the tutorial to create a circle around the player for the enemy to pick the closest points in the circle to move to strafe around the player.

The EQS that calculates the circle positions around the player:

![](images/TheEQS.png)

Example of the EQS circle around the player:

![](images/Exampleoftheeqs.png)

The tutorial also taught me that I can assign the enemy a patrol route to walk down, you can make the patrol route they will walk down a editable instance so within the editor you can assign which patrol route in the world the enemy will be using. Within the behaviour tree tells the enemy to get the patrol route and get the next spline points for the enemy to walk to before incrementing the spline point the enemy should go to. 

Example of the patrol route code:

![](images/The%20patrol%20route.png)

The video I used to make sure the seeing and walking that I was creating from my previous game, worked as intended:

Smart Enemy AI | (Part 1: Behavior Trees) | Tutorial in Unreal Engine 5 (UE5) - YouTube (s.d.) At: https://www.youtube.com/watch?v=-t3PbGRazKg&list=PLAb6tdiMqTow&index=6 (Accessed  29/11/2026).


The videos that I used as a tutorial for the rest of the enemy ai code:

Smart Enemy AI | (Part 2: Patrolling & States) | Tutorial in Unreal Engine 5 (UE5) - YouTube (s.d.) At: https://www.youtube.com/watch?v=WFV5IewGks8&t=2844s (Accessed  29/11/2026).

Smart Enemy AI | (Part 4: EQS) | Tutorial in Unreal Engine 5 (UE5) - YouTube (s.d.) At: https://www.youtube.com/watch?v=Oy_LojjRiWo&t=2621s (Accessed  29/11/2026).


### Player mechanics

I used a video to help add a dashing mechanic into the player, I originally wanted to work on it on myself however I ran into the issue that if the player isnt moving in a direction when jumping they wont be able to dash anywhere. With the video I was able alter the code to be better as well as allow the player to dash even if they aren't moving, all through different variables being put into launch character.

Example of the Air Dash code:

![](images/Airdash.png)

The Video I used as help:

Unreal Engine 5 Tutorial - Air Dash - YouTube (s.d.) At: https://www.youtube.com/watch?v=eTG0fmNsRBA&list=PLAb6tdiMqTow&index=2 (Accessed  29/11/2026).

I then also worked on a wall jumping mechanic, i initially tried to recreate how I have done wall jumping in previous games of mine where it slows down the player when the player's line trace overlaps with a newly created trace channel called wall jump (so you can assign what walls you want to be able to wall jump off of) and it will launch the player if they jump again. However the wall jumping I had originally only launched the player upwards and I wanted to wall jumping to want launch the player forwards or towards a new wall, instead of just up and I found that it was pretty confusing. I found a video to help me with altering the code to launch the player how I want to instead of just upwards.

Example of the Wall Jump:

![](images/Walljumpcode.png)

The video I used as help:

WALL JUMP in 5 Minutes | Unreal Engine 5.6 (BLACK OPS 7) - YouTube (s.d.) At: https://www.youtube.com/watch?v=fl1FuoawDB8&list=PLAb6tdiMqTow&index=14 (Accessed  29/11/2026).

### Rail grinding

Inspired by Sonic Adventure 2 I wanted to include rail grinding into my game, I initially wanted to make the rail grinding physics based like in Sonic adventure 2 to make it more engaging however every tutorial I found to help me only explained how to make the rail automatic. 

I initiatly used these series of tutorials for the rail grinding:

Unreal Engine 5 Tutorial - Rial Grinding Part 2: Movement on Rail - YouTube (s.d.) At: https://www.youtube.com/watch?v=_Zs68xTfzgM&list=PLAb6tdiMqTow&index=16 (Accessed  29/11/2026).

Unreal Engine 5 Tutorial - Rail Grinding Part 3: Leaving the Rail - YouTube (s.d.) At: https://www.youtube.com/watch?v=E-8axncioWc&list=PLAb6tdiMqTow&index=17 (Accessed  29/11/2026).

Unreal Engine 5 Tutorial - Rail Grinding Part 1: Making a Spline Rail - YouTube (s.d.) At: https://www.youtube.com/watch?v=KLhWs-nPyA8&list=PLAb6tdiMqTow&index=15 (Accessed  29/11/2026).

However went wanting to make the rail grinding even more interesting with looping rails and reversing rails and I was unable to do so with the way the rails were created in this tutorial so I pivoted to a different tutorials instead. 

(46) How to Make a Grind Rail 2 | #ue5 - YouTube (s.d.) At: https://www.youtube.com/watch?v=SNngF2n_j4g&list=PLAb6tdiMqTow&index=33 (Accessed  29/11/2026).

(46) How to Make a Grind Rail - Ratchet & Clank Inspired | Unreal Engine - YouTube (s.d.) At: https://www.youtube.com/watch?v=mpdDmM-a3Mk&list=PLAb6tdiMqTow&index=34 (Accessed 29/11/2026).

You Should Be Using Spline Meshes | Unreal Engine 5 - Youtube (s.d) At: https://www.youtube.com/watch?v=qfkeXrKdy7g (Accessed 29/11/2026)

Thankfully upon reviewing their very first video on splines the way the other tutorial taught on how to make the rail spline mesh itself was the same so I didnt have to alter much, but I altered the way the player interacts with the rail, goes down it and the way the rail behaves as provided by the tutorials. The player when jumping will create a line trace that reacts when hitting against the unique trace channel of rail and then lock the player to the spline. The player's mesh gets altered to go up onto the rail, and then the player is moved down the spline mesh until the end. When the player jumps off the rail their mesh gets moved down so that they can be flat on the floor again without any issueS. With the tutorials I was then able to make it so the player can go round on a looped rail as well as reverse the direction the player is going the rail. I then altered the tutorial way of reversing the rail direction by triggering it if the player colides with a separate block that changes that rail's direction. In the coliding block I made the bp_rail exposable so within the level I could assign which rail the blocks would reverse. 

I had a major issue with the rail where when the player jumped off they would randomly phase into the rail, which we diagnosed has to be something to do with the rail collision and the fact that the player's mesh gets altered to lower after jumping off the rail. After spending a long time trying to fix this, embarrassing the fix was in the video for the looping and reversing tutorial which I didnt notice, it was to turn off the collision of the rail very briefly upon jumping off to avoid the issue. 

I then went onto create my own rail model in blender, including making the uv mapping (having to fix the automatic uv map that blender gave me as it was not accurate) to replace the cylinders I was using with this new rail. However when changing the mesh to my rail it caused issues with collision and the spline mesh, so I decided to work around it by making the cylinder part that calculated the collision invisible and the rail be visible but do none of the collision calculation so that there would be no issues with the collision and spline. 

### Death plane

As my entire level design is suspended in the air I need a death plane to kill the player at a certain distance from all the platforming so that they can continue playing. I ran into an issue with this because confusingly the death plane was triggering even when I wasnt coliding with the collision box, further confusingly the fix was to change the collision trigger from overlap to on hit, and the issue disapeared and the death plane kills correctly, aka when the player hits the plane. 

### Timer and Health 

Using one of the weekly tasks we did I recreated the timer from them into this game, where it simply increases every delta seconds and displays on screen as a widget, pausing when the game is paused and saving at the end of a stage to be displayed on the ending screen and calculated to what score the player will receive. I also used this video to make a health progress bar instead of a numbered health bar as I usually do:

How To Create a Health and Damage System With a Health Bar in Unreal Engine 5 - YouTube (s.d.) At: https://www.youtube.com/watch?v=Xnc_JxX6hkc&t=1s (Accessed  13/12/2026).



### Save Points/Checkpoints

Once again I used what I learnt during my weekly tasks into this game, being the save and load system. I wanted two different savings happening in my game, save points of if the player has beaten level 1 so they can access level 2 as well as checkpoints within the level that respawn the player at them instead of having to replay the entire game when they die. An issue arised with this because I could not use the same save blueprint for both of these, so both saving mechanics are separated. I created the save system I used in my weekly task where it saves once the player finish level 1 a boolean that whenever the game opens it loads that save to check if they have beaten level 1, the player can also choose to delete that safe files. Checkpoints get triggered when the player walks onto them, it saves the players transform into the save blueprint and so when the player dies it gets loaded and the player gets teleported to it, each checkpoint overrides each other and can only be used once per level. I added an "on end play" node that deletes the save file of the checkpoint so the player wont begin the stage at the latest checkpoint they got but rather at the start of the level like they should spawn. 

### Mobile controls

Luckily there's a built in system for mobile controls for the game, called the mobile touch interface that you apply in the project settings, in there I created all the buttons and joysticks for all the mechanics, movement and pausing, by connecting it to the correct inputs. 

### Health Display



- Tried to target lock but the videos i used didnt give me the desired effect i wanted so i gave up
- Health display
- Pushing blocks
- settings menu
- pole



## What could have been done better

## Sources

All the videos:

Convert Any Animation to In-Place in Unreal Engine – Generic Root Motion Fix Tutorial - YouTube (s.d.) At: https://www.youtube.com/watch?v=IgTR_jA1cFU&list=PLAb6tdiMqTow&index=3 (Accessed  29/11/2026).

Smart Enemy AI | (Part 4: EQS) | Tutorial in Unreal Engine 5 (UE5) - YouTube (s.d.) At: https://www.youtube.com/watch?v=Oy_LojjRiWo&t=2621s (Accessed  29/11/2026).

Smart Enemy AI | (Part 2: Patrolling & States) | Tutorial in Unreal Engine 5 (UE5) - YouTube (s.d.) At: https://www.youtube.com/watch?v=WFV5IewGks8&t=2844s (Accessed  29/11/2026).

WALL JUMP in 5 Minutes | Unreal Engine 5.6 (BLACK OPS 7) - YouTube (s.d.) At: https://www.youtube.com/watch?v=fl1FuoawDB8&list=PLAb6tdiMqTow&index=14 (Accessed  29/11/2026).

(46) Unreal Engine 5 Tutorial - Rial Grinding Part 2: Movement on Rail - YouTube (s.d.) At: https://www.youtube.com/watch?v=_Zs68xTfzgM&list=PLAb6tdiMqTow&index=16 (Accessed  29/11/2026).

(46) Unreal Engine 5 Tutorial - Rail Grinding Part 3: Leaving the Rail - YouTube (s.d.) At: https://www.youtube.com/watch?v=E-8axncioWc&list=PLAb6tdiMqTow&index=17 (Accessed  29/11/2026).

(46) Unreal Engine 5 Tutorial - Rail Grinding Part 1: Making a Spline Rail - YouTube (s.d.) At: https://www.youtube.com/watch?v=KLhWs-nPyA8&list=PLAb6tdiMqTow&index=15 (Accessed  29/11/2026).

(46) Unreal Engine 5 Tutorial - Air Dash - YouTube (s.d.) At: https://www.youtube.com/watch?v=eTG0fmNsRBA&list=PLAb6tdiMqTow&index=2 (Accessed  29/11/2026).

(46) UE5 l Sparkling Particle l Niagara VFX Tutorial l Unreal Engine 5 - YouTube (s.d.) At: https://www.youtube.com/watch?v=pLTqtM-D0ZU&list=PLAb6tdiMqTow&index=11 (Accessed  29/11/2026).

(46) Target Lock System | (Part 1: Soft Lock) | Tutorial in Unreal Engine 5 (UE5) - YouTube (s.d.) At: https://www.youtube.com/watch?v=yER356S7Zjo&list=PLAb6tdiMqTow&index=5 (Accessed  29/11/2026).

(46) Smart Enemy AI | (Part 1: Behavior Trees) | Tutorial in Unreal Engine 5 (UE5) - YouTube (s.d.) At: https://www.youtube.com/watch?v=-t3PbGRazKg&list=PLAb6tdiMqTow&index=6 (Accessed  29/11/2026).

(46) How To Move On Poles (Part 1: Movement) | Unreal Engine 5 - YouTube (s.d.) At: https://www.youtube.com/watch?v=vF09iTfHUWs&list=PLAb6tdiMqTow&index=35 (Accessed  29/11/2026).

(46) How To Make A Volume Audio Setting Menu In Unreal Engine 5 ( With Save and Load ) - YouTube (s.d.) At: https://www.youtube.com/watch?v=6wgDg-Eivf4&list=PLAb6tdiMqTow&index=40 (Accessed  29/11/2026).

(46) How to Make a Simple Turret in Unreal Engine 5 - YouTube (s.d.) At: https://www.youtube.com/watch?v=x5k1gcJ7zi8&list=PLAb6tdiMqTow&index=37 (Accessed  29/11/2026).

(46) How to Make a Grind Rail 2 | #ue5 - YouTube (s.d.) At: https://www.youtube.com/watch?v=SNngF2n_j4g&list=PLAb6tdiMqTow&index=33 (Accessed  29/11/2026).

(46) How to Make a Grind Rail - Ratchet & Clank Inspired | Unreal Engine - YouTube (s.d.) At: https://www.youtube.com/watch?v=mpdDmM-a3Mk&list=PLAb6tdiMqTow&index=34 (Accessed  29/11/2026).

(46) How to Make a Floating Healthbar | Unreal Engine 5 Tutorial - YouTube (s.d.) At: https://www.youtube.com/watch?v=d49NSGcbLek&list=PLAb6tdiMqTow&index=44 (Accessed  29/11/2026).

(46) How To Make A Enemy Target/Lock On System In Unreal Engine 5 - YouTube (s.d.) At: https://www.youtube.com/watch?v=c65W1AxMkZg&list=PLAb6tdiMqTow&index=4 (Accessed  29/11/2026).

(46) How To Make & Trigger A Moving Platform | Unreal Engine 5 Tutorial - YouTube (s.d.) At: https://www.youtube.com/watch?v=g9aJtZURFug&list=PLAb6tdiMqTow&index=36 (Accessed  29/11/2026).

(46) How To Implement Key Rebinding (Unreal Engine 5 Tutorial) - YouTube (s.d.) At: https://www.youtube.com/watch?v=iUj7VUBVHKM&list=PLAb6tdiMqTow&index=39 (Accessed  29/11/2026).

(46) Convert Any Animation to In-Place in Unreal Engine – Generic Root Motion Fix Tutorial - YouTube (s.d.) At: https://www.youtube.com/watch?v=IgTR_jA1cFU&list=PLAb6tdiMqTow&index=3 (Accessed  29/11/2026).

You Should Be Using Spline Meshes | Unreal Engine 5 - Youtube (s.d) At: https://www.youtube.com/watch?v=qfkeXrKdy7g (Accessed 29/11/2026)

(49) How To Create a Health and Damage System With a Health Bar in Unreal Engine 5 - YouTube (s.d.) At: https://www.youtube.com/watch?v=Xnc_JxX6hkc&t=1s (Accessed  13/12/2026).

