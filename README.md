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

### Sonic Adventure 2

SEGA - 2001 June 23rd
This is the game that saved the franchise from bankrupcy, it's a very extensive 3D Platformer than while can be linear you stray off the main path to find different ways to explore the levels. Mainly focused on Sonic's and Shadow's levels of the game as they are speed based platformer. Inspiration for rail grinding and what elements to include into the game. 

### Sonic Froniters

SEGA - 2022
Majorly my inspiration for rail grinding as momentum based rain grinding was hard to find examples for so i instead went for the more autimated version of rail grinding like in this game.

### Genshin Impact
Hoyoverse - 2020 - The present
My main inspiration for the controls as Genshin is a very large game with an extensive amount of mechanics and abilities between every character, and it is a good example to see how to balance controls and switch when needed to have all mechanics be available on mobile. As well as a very good example of optimization on mobile as the game is very large and yet runs on most mobile phones (with the only major limitor being phone space).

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


- Rail grinding, the original version, how i wanted to do physics based, the new rail grinding and how i did it automated instead. Reverse rails, and circle rails
- Death plane
- Timer and the health bar
- Save points, checkpoints
- Exploration of the mobile controls in different test files to learn that there's a built in system to make it easier and connect button presses to different mechanics
- Tried to target lock but the videos i used didnt give me the desired effect i wanted so i gave up
- Health display


[Ofc show all the youtube tutorials i used]

## What could have been done better

## Sources

All the videos:

Convert Any Animation to In-Place in Unreal Engine – Generic Root Motion Fix Tutorial - YouTube (s.d.) At: https://www.youtube.com/watch?v=IgTR_jA1cFU&list=PLAb6tdiMqTow&index=3 (Accessed  29/11/2026).
