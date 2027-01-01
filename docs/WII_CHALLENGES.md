# The block challenges with the Wii's data

Every block's challenge and upgrades as the Wii disc has them: what to look up when playing with a Wii folder
(`wii_data=`, [WII_PLAN.md](WII_PLAN.md)). It is the Wii's version of the table in
[CHALLENGE_NOTES.md](CHALLENGE_NOTES.md#every-blocks-challenge-r), which also explains how challenges and upgrades work.
Everything in the tables is read from the disc's `<City>_Props.bdg` and `<City>.bdg` (RPGP5D) [R]; [G] means a guess.

- [Super Jump: each monster's blocks](#super-jump-each-monsters-blocks)
- [What differs from the PS2](#what-differs-from-the-ps2)
- [Blocks where a monster gets nothing](#blocks-where-a-monster-gets-nothing)
- The tables: [Chicago](#chicago), [London](#london), [LasVegas](#lasvegas), [LosAngeles](#losangeles), [SanFrancisco](#sanfrancisco), [HongKong](#hongkong), [NewYork](#newyork), [Dallas](#dallas)

An upgrade goes to player 1's monster, and a block offers it only when that monster does not have the move yet.

## Super Jump: each monster's blocks
Super Jump (`SuperJump`, flag 16) is the Wii's fifth upgrade. Each of the 63 blocks with upgrades teaches it to some of
the monsters: meet that block's challenge with the monster as player 1. CG is Chicago, GB London, LV Las Vegas, LA Los
Angeles, SF San Francisco, HK Hong Kong, NY New York and DA Dallas; the number is the block's in the tables below.

In the port only the Wii's ten monsters can do the move (press Cross while landing). The PS2's thirty have no such state
in their move graphs: they get the upgrade and its star, which count for the five-star unlocks
([WII_NOTES.md](WII_NOTES.md#how-the-ten-wii-monsters-are-unlocked)).

### The Wii's monsters

| Monster | Blocks | Super Jump on |
|---|---|---|
| Boris | 8 | CG09, GB05, LV02, LA05, SF04, HK02, NY09, DA02 |
| Ruby | 15 | CG05, CG06, GB03, GB06, LV02, LA03, LA04, SF06, SF08, HK02, HK07, NY06, NY08, DA04, DA08 |
| Plucky | 30 | CG01, CG07, CG09, GB01, GB02, GB06, GB07, LV01, LV02, LV05, LV08, LA01, LA02, LA05, SF01, SF02, SF04, SF06, HK01, HK02, HK04, HK07, NY01, NY04, NY06, NY08, DA01, DA06, DA07, DA08 |
| Fifi | 8 | CG03, GB06, LV05, LA01, SF05, HK08, NY07, DA05 |
| Cyril | 19 | CG02, CG05, GB03, GB04, LV04, LV06, LV07, LA03, LA06, SF01, SF05, SF09, HK03, HK07, NY02, NY05, NY09, DA02, DA03 |
| Squirmy | 27 | CG01, CG02, CG04, CG09, GB02, GB04, GB06, LV01, LV02, LV03, LA01, LA02, LA05, SF01, SF02, SF04, HK01, HK03, HK05, NY01, NY02, NY05, NY07, NY09, DA01, DA03, DA07 |
| Flea | 27 | CG01, CG04, CG09, GB02, GB04, GB06, LV01, LV03, LV07, LA01, LA02, LA05, SF01, SF02, SF04, SF09, HK01, HK03, HK05, NY01, NY02, NY05, NY07, NY09, DA01, DA03, DA07 |
| Sarah | 30 | CG01, CG02, CG04, CG07, GB02, GB06, GB07, LV01, LV02, LV05, LV08, LA01, LA02, LA04, LA05, SF01, SF02, SF04, SF08, HK01, HK03, HK05, HK07, NY01, NY02, NY03, NY05, NY06, DA01, DA04 |
| Brian | 23 | CG01, CG05, CG09, GB01, GB04, GB07, LV04, LV07, LV08, LA01, LA02, LA06, SF01, SF05, SF06, HK03, HK05, NY02, NY06, NY08, DA01, DA05, DA07 |
| Vern | 9 | CG06, GB04, LV07, LA07, SF07, HK08, NY04, DA05, DA07 |

### The PS2's monsters

| Monster | Blocks | Super Jump on |
|---|---|---|
| George | 8 | CG02, GB03, LV03, LA01, SF09, HK03, NY01, DA08 |
| Lizzie | 13 | CG03, CG05, GB07, LV06, LV07, LA07, SF01, SF04, HK05, NY04, NY08, DA03, DA05 |
| Ralph | 11 | CG04, CG06, GB03, LV06, LA04, SF04, SF06, HK03, NY07, DA04, DA07 |
| Ramsey | 7 | CG07, LV03, LA07, SF05, HK04, NY02, DA05 |
| Gilman | 19 | CG02, GB02, GB06, LV01, LV05, LV08, LA01, LA02, SF02, SF06, SF09, HK01, HK03, NY01, NY04, NY08, DA01, DA07, DA08 |
| Rhett | 9 | CG09, GB05, LV07, LA03, SF03, SF07, HK03, NY07, DA05 |
| Cal | 28 | CG01, CG02, CG04, CG09, GB02, GB04, GB06, LV01, LV02, LV03, LA01, LA02, LA05, SF01, SF02, SF04, SF09, HK01, HK03, HK05, NY01, NY02, NY05, NY07, NY09, DA01, DA03, DA07 |
| Leon | 8 | CG03, GB02, LV08, LA07, SF03, HK05, NY03, DA05 |
| Crock | 8 | CG03, GB06, LV05, LA01, SF05, HK08, NY07, DA05 |
| Kyle | 1 | DA06 |
| Marco | 4 | GB04, LV06, HK04, NY01 |
| Rojo | 1 | NY05 |
| Icky | 16 | CG05, LV02, LV05, LV07, LA01, LA03, SF01, SF08, HK02, HK07, NY01, NY04, NY07, NY09, DA03, DA04 |
| Venus | 1 | SF08 |
| Wally | 17 | CG02, CG05, GB01, GB04, LV04, LA03, LA06, SF03, SF06, SF08, HK03, HK08, NY02, NY05, NY09, DA01, DA04 |
| Harry | 27 | CG01, CG03, CG07, GB02, GB05, GB06, LV01, LV03, LV08, LA02, LA03, LA04, LA07, SF02, SF03, SF09, HK02, HK05, HK07, NY01, NY04, NY08, NY09, DA01, DA03, DA06, DA08 |
| Snapper | 1 | NY07 |
| Amanda | 18 | CG02, CG06, CG07, GB03, GB04, LV01, LV02, LA01, LA03, SF03, SF04, SF07, HK01, NY02, NY05, NY08, DA02, DA05 |
| Natalie | 1 | GB05 |
| Kingston | 8 | CG04, GB01, LV06, LA04, LA06, SF06, HK05, NY02 |
| Rock | 8 | CG05, GB04, LV01, LA06, SF05, HK05, NY07, DA08 |
| Dick | 11 | CG02, GB05, LV08, LA05, SF03, SF05, HK03, NY04, NY07, DA03, DA05 |
| Furby | 2 | GB06, NY05 |
| Batty | 1 | DA06 |
| Jack | 31 | CG01, CG05, CG06, CG07, GB01, GB02, GB06, GB07, LV01, LV02, LV03, LV05, LA01, LA02, LA04, LA05, SF01, SF02, SF06, SF09, HK01, HK02, HK07, NY01, NY02, NY04, NY06, NY09, DA02, DA03, DA08 |
| Jill | 15 | CG07, CG09, GB01, GB04, GB05, LV04, LV08, LA05, SF05, SF08, SF09, HK03, HK05, NY02, NY09 |
| Nick | 1 | DA05 |
| Philbert | 1 | DA04 |
| Eyegore | 3 | SF06, NY06, DA08 |
| Boosy | 8 | CG06, GB05, LV08, LA07, SF04, HK08, NY02, DA06 |

## What differs from the PS2
- **The upgrades.** Each block's groups also name the Wii's ten monsters, and there is a fifth group, Super Jump. To make
  room for it the Wii moved many of the PS2's monsters: of their 1,648 places in the PS2's lists 1,196 are the same, 443
  give another move (250 of them Super Jump) and 9 give nothing (below). With a Wii folder the port reads the upgrades
  from the Wii's lists, for all 40 monsters.
- **The goals** of the seven cities both discs have are the same, with the same texts and icons, but for two boss blocks:
  Chicago's and Hong Kong's ask for two bosses on the Wii (`BossTank` is the second). The port takes these cities' goals
  from the PS2 disc, so there it is the one boss.
- **Dallas** is the Wii's only. Most of its challenges have no `Scale`, which the Wii reads as 1 (`-` in the table).

## Blocks where a monster gets nothing
Mistakes in the Wii's lists: the name is misspelt or left out, so the block offers that monster no upgrade. The port
reads the lists as they are.

| Block | Gets nothing | Why |
|---|---|---|
| CG07_Block7 | Natalie | written `Natalaie` (RA), as on the PS2 |
| LV03_Casino3 | Sarah | left out; Harry is in the SJ group twice |
| LV05_JollyRogers | Venus | left out |
| LA03_BackLot | Plucky | written `Pluckay` (MS) |
| LA04_La_Brea | Gilman | written `Gillman` (MS) |
| SF09_Chinatown | Squirmy | written `Squimy` (SJ) |
| HK04_Shrines | Cyril | left out |
| NY03_Garment | Ruby | written `Ruhy` (CP) |
| NY08_Broadway | Rhett, Kyle, Rock, Dick, Nick, Cyril, Philbert, Eyegore | the group has no `Monster` and its `Upgrade` is `Rhett`, which is no move; it was to be MS, the move no other group there gives [G] |
| DA02_TurtleCreek | Dick, Eyegore | written `Dirk` (MS) and `Eygore` (JS) |
| DA03_WestEnd | Eyegore | written `Eyecole` (JS) [G] |
| DA08_Stocks | Natalie | written `Natalaie` (RA) |

The PS2's `Eygore` on CG02_Block2 is put right on the Wii.

## Every block's challenge on the Wii [R]
The columns are the PS2 table's. "Upgrades" gives each group as move: Monster + list, with the names as the disc spells
them. MS is DoubleJump (2, "MULTI-SPIN"), JS JumpSmash (8), CP ChargePunch (1), RA RoarAttack (4) and SJ SuperJump (16).
Blocks are in BlockList order, without the buffer and test blocks; those no BlockList names come last.

### Chicago

| Block | Identifier | Text (English) | Goal templates | Required | Icon (Scale / PauseScale / ShiftX) | Upgrades (1 CP, 2 MS, 4 RA, 8 JS, 16 SJ: Monster + list) |
|---|---|---|---|---|---|---|
| CG01_Block1 | Challenge01 | Destroy 4 Fire Trucks | FireTruckVehicle | 4 | Pause_FireTruck (1.2) | MS: Ramsey + Gilman, Rhett, Rock, Dick, Batty, Nick, Cyril, Eyegore<br>JS: George + Boris, Leon, Venus, Snapper, Amanda, Jill, Boosy<br>CP: Ruby + Kyle, Rojo, Icky, Natalie, Vern<br>RA: Lizzie + Ralph, Crock, Marco, Fifi, Wally, Kingston, Furby, Philbert<br>SJ: Cal + Squirmy, Flea, Plucky, Harry, Sarah, Brian, Jack |
| CG02_Block2 | Challenge02 | Collect 1 Gold Coin | Hazard_Coin | 1 | Gong (1) | MS: Lizzie + Rhett, Rojo, Plucky, Batty<br>JS: Ruby + Marco, Snapper, Jill, Nick, Eyegore, Boosy<br>CP: Ralph + Ramsey, Boris, Crock, Fifi, Icky, Venus, Rock, Vern<br>RA: Leon + Kyle, Flea, Harry, Natalie, Kingston, Brian, Furby, Jack, Philbert<br>SJ: George + Gilman, Cal, Squirmy, Wally, Amanda, Sarah, Dick, Cyril |
| CG03_Block3 | Challenge03 | Destroy 4 Trains | SlowCommuterTrain1, SpeedingCommuterTrain1 | 4 | Pause_Train (1.2) | MS: Cal + Rojo, Plucky, Nick, Cyril, Philbert, Eyegore<br>JS: Gilman + Ruby, Flea, Marco, Kingston, Brian, Dick, Jill<br>CP: Ralph + Ramsey, Kyle, Squirmy, Venus, Snapper, Amanda, Natalie, Rock, Sarah, Boosy<br>RA: George + Rhett, Boris, Icky, Wally, Furby, Batty, Jack, Vern<br>SJ: Lizzie + Leon, Crock, Fifi, Harry |
| CG04_Block4 | Challenge04 | Eat 4 Grenadiers | SoldierGrenadierFromTruck3 | 4 | Pause_Granadier (1) | MS: Boris + Kyle, Snapper, Dick, Batty, Nick, Cyril, Eyegore<br>JS: Rhett + Ruby, Rojo, Venus, Amanda, Jill, Boosy<br>CP: George + Ramsey, Icky, Harry, Rock, Jack, Vern<br>RA: Lizzie + Gilman, Leon, Crock, Marco, Plucky, Fifi, Wally, Natalie, Brian, Furby, Philbert<br>SJ: Ralph + Cal, Squirmy, Flea, Kingston, Sarah |
| CG05_Block5 | Challenge05 | Destroy 8 Tanks | Tank17sec | 8 | Pause_Tank (1.2) | MS: Squirmy + Rojo, Plucky, Dick, Nick, Philbert<br>JS: Ralph + Ramsey, Gilman, Rhett, Leon, Crock, Fifi, Amanda, Jill, Eyegore<br>CP: George + Cal, Flea, Snapper, Natalie, Sarah, Furby, Boosy<br>RA: Boris + Kyle, Marco, Venus, Harry, Kingston, Batty, Vern<br>SJ: Lizzie + Ruby, Icky, Wally, Rock, Brian, Jack, Cyril |
| CG06_Block6 | Challenge06 | Destroy 6 Trains | SlowCommuterTrain1, SpeedingCommuterTrain1 | 6 | Pause_Train (1.2) | MS: George + Lizzie, Gilman, Leon, Marco, Icky, Venus, Harry, Jill, Cyril, Eyegore<br>JS: Ramsey + Boris, Cal, Kyle, Squirmy, Flea, Natalie, Sarah, Dick, Batty, Nick<br>CP: Rhett + Rock, Furby<br>RA: Crock + Rojo, Plucky, Fifi, Wally, Snapper, Kingston, Brian, Philbert<br>SJ: Ralph + Ruby, Amanda, Jack, Vern, Boosy |
| CG07_Block7 | Challenge07 | Eat 5 Hot Dogs | Powerup_HotDog, HotdogCart1 | 5 | Powerup_HotDog (1.2) | MS: Ralph + Rhett, Cal, Dick, Batty, Cyril, Philbert, Eyegore<br>JS: George + Lizzie, Gilman, Flea, Venus, Wally, Kingston, Nick, Boosy<br>CP: Leon + Squirmy, Rojo, Icky, Snapper, Brian, Vern<br>RA: Boris + Ruby, Crock, Kyle, Marco, Fifi, Natalaie, Rock, Furby<br>SJ: Ramsey + Plucky, Harry, Amanda, Sarah, Jack, Jill |
| CG09_Block9 | Challenge09 | Eat 6 Bus Commuters | Reader | 6 | Pause_Reader (1) | MS: George + Ruby, Wally, Natalie, Kingston, Rock<br>JS: Marco + Venus, Harry, Snapper, Furby, Jack, Cyril, Vern, Philbert<br>CP: Lizzie + Gilman, Crock, Kyle, Rojo, Fifi, Icky, Sarah, Dick, Batty, Nick, Eyegore, Boosy<br>RA: Ralph + Ramsey, Leon, Amanda<br>SJ: Rhett + Boris, Cal, Squirmy, Flea, Plucky, Brian, Jill |
| CG10_Block10 | ChallengeBoss | the boss card (ChallengeBoss*) | BossSaucer, BossTank | 2 | Pause_Saucer (1) | - |
| CG07_Block8 (not in BlockList) | Challenge08 | Eat 5 Tourists | TouristFemale1, TouristFemale2, TouristMale1, TouristMale2, TouristMale3, TouristMale4, TouristMale5, TouristMale6 | 5 | Pause_Tourist (1) | - |

### London

| Block | Identifier | Text (English) | Goal templates | Required | Icon (Scale / PauseScale / ShiftX) | Upgrades (1 CP, 2 MS, 4 RA, 8 JS, 16 SJ: Monster + list) |
|---|---|---|---|---|---|---|
| GB01_Chelsea | Challenge01 | Collect 4 British Flags | Hazard_UK_Flag | 4 | Pause_BritFlag (2.25 / 2) | MS: Lizzie + Cal, Rock, Nick, Cyril, Eyegore<br>JS: Gilman + Ruby, Flea, Marco, Venus, Amanda, Dick, Boosy<br>CP: Ralph + Ramsey, Rhett, Crock, Kyle, Squirmy, Rojo, Fifi, Natalie, Sarah<br>RA: George + Boris, Leon, Icky, Harry, Snapper, Furby, Batty, Vern, Philbert<br>SJ: Plucky + Wally, Kingston, Brian, Jack, Jill |
| GB02_Mayfair | Challenge02 | Destroy 5 Chimneys | ChimneyLondon | 5 | Pause_SmokeStack (1) | MS: Dick + Batty, Nick, Cyril, Eyegore<br>JS: George + Rhett, Ruby, Venus, Wally, Snapper, Amanda, Jill, Boosy<br>CP: Ralph + Ramsey, Boris, Kyle, Rojo, Icky, Natalie, Rock, Vern<br>RA: Lizzie + Crock, Marco, Fifi, Kingston, Brian, Furby, Philbert<br>SJ: Gilman + Cal, Leon, Squirmy, Flea, Plucky, Harry, Sarah, Jack |
| GB03_WestEnd | Challenge03 | Collect 5 Money Bags | Hazard_Moneybag | 5 | moneybag (1) | MS: Gilman + Rojo, Plucky, Icky, Wally, Kingston, Jill<br>JS: Ramsey + Rhett, Boris, Cal, Leon, Kyle, Squirmy, Flea, Marco, Dick, Nick, Philbert, Eyegore<br>CP: Crock + Fifi, Venus, Snapper, Rock, Sarah, Furby, Boosy<br>RA: Lizzie + Harry, Natalie, Brian, Batty, Jack, Vern<br>SJ: George + Ralph, Ruby, Amanda, Cyril |
| GB04_BakerSt | Challenge04 | Eat 4 Watermelons | Powerup_melon | 4 | Powerup_melon (1) | MS: Boris + Ruby, Rojo, Plucky, Harry, Snapper, Philbert<br>JS: Crock + Fifi, Kingston, Sarah, Batty, Eyegore<br>CP: George + Lizzie, Icky, Dick, Furby, Nick, Boosy<br>RA: Ralph + Ramsey, Gilman, Rhett, Leon, Kyle, Venus, Natalie, Jack<br>SJ: Cal + Squirmy, Flea, Marco, Wally, Amanda, Rock, Brian, Jill, Cyril, Vern |
| GB05_Trafalgar | Challenge05 | Eat 15 SWAT | SWATFromTruck0, SWATWindow0 | 15 | Pause_Swat (1) | MS: Ralph + Ramsey, Cal, Marco, Philbert<br>JS: Lizzie + Leon, Icky, Furby, Jack, Nick, Cyril<br>CP: George + Gilman, Ruby, Kyle, Squirmy, Venus, Amanda, Sarah, Brian, Eyegore<br>RA: Crock + Flea, Rojo, Plucky, Fifi, Wally, Snapper, Kingston, Rock, Batty, Vern<br>SJ: Rhett + Boris, Harry, Natalie, Dick, Jill, Boosy |
| GB06_PicadillyCircus | Challenge06 | Pop the Ralph Balloon | ParadeBalloonRalph | 1 | Pause_Ralph (1.25 / 1.1) | MS: Lizzie + Rhett, Kyle, Dick, Nick, Cyril, Eyegore<br>JS: George + Ralph, Ramsey, Venus, Snapper, Amanda, Brian, Jill, Vern, Boosy<br>CP: Boris + Rojo, Icky, Natalie, Rock, Batty<br>RA: Leon + Marco, Wally, Kingston, Philbert<br>SJ: Gilman + Ruby, Cal, Crock, Squirmy, Flea, Plucky, Fifi, Harry, Sarah, Furby, Jack |
| GB07_Parliament | Challenge07 | Eat 6 Royal Guards | RoyalGuard | 6 | Pause_RoyalGuard (1 / x -10) | MS: George + Gilman, Rhett, Ruby, Squirmy, Rock, Dick, Batty, Nick, Cyril, Eyegore<br>JS: Boris + Marco, Venus, Natalie, Kingston, Jill, Boosy<br>CP: Cal + Leon, Crock, Flea, Rojo, Fifi, Icky, Harry, Snapper, Vern<br>RA: Ralph + Ramsey, Kyle, Wally, Amanda, Furby, Philbert<br>SJ: Lizzie + Plucky, Sarah, Brian, Jack |
| GB08_BigBen | ChallengeBoss | the boss card (ChallengeBoss*) | BossSaucer | 1 | Pause_Saucer (1) | - |

### LasVegas

| Block | Identifier | Text (English) | Goal templates | Required | Icon (Scale / PauseScale / ShiftX) | Upgrades (1 CP, 2 MS, 4 RA, 8 JS, 16 SJ: Monster + list) |
|---|---|---|---|---|---|---|
| LV01_Casino1 | Challenge01 | Eat 2 Ice Cream Cones | Powerup_Icecream | 2 | Ice_cream (1) | MS: Rhett + Dick, Batty, Nick, Cyril, Eyegore<br>JS: George + Ruby, Venus, Snapper, Jill, Boosy<br>CP: Ralph + Ramsey, Boris, Crock, Kyle, Rojo, Fifi, Icky, Natalie, Vern<br>RA: Lizzie + Leon, Marco, Wally, Kingston, Brian, Furby, Philbert<br>SJ: Gilman + Cal, Squirmy, Flea, Plucky, Harry, Amanda, Rock, Sarah, Jack |
| LV02_Casino2 | Challenge02 | Collect 4 Aces | Hazard_Ace_Spd | 4 | Ace_Sp (1.5) | MS: George + Kyle, Dick, Batty, Nick, Cyril, Eyegore<br>JS: Ralph + Ramsey, Leon, Marco, Venus, Natalie, Kingston, Jill, Vern, Boosy<br>CP: Lizzie + Gilman, Rojo, Wally, Harry, Snapper, Brian<br>RA: Rhett + Crock, Flea, Fifi, Rock, Furby, Philbert<br>SJ: Boris + Ruby, Cal, Squirmy, Plucky, Icky, Amanda, Sarah, Jack |
| LV03_Casino3 | Challenge03 | Reveal a Jackpot | Powerup_cherry | 3 | Powerup_cherry (1) | MS: Lizzie + Ralph, Gilman, Dick, Batty, Nick, Cyril, Eyegore<br>JS: Boris + Rojo, Snapper, Amanda, Jill, Boosy<br>CP: Rhett + Kyle, Plucky, Icky, Venus, Natalie, Rock, Vern<br>RA: Ruby + Leon, Crock, Marco, Fifi, Wally, Kingston, Brian, Furby, Philbert<br>SJ: George + Ramsey, Cal, Squirmy, Flea, Harry, Harry, Jack |
| LV04_Lancelots | Challenge04 | Collect 2 Kings | Hazard_King | 2 | King_Card (1) | MS: Lizzie + Gilman, Cal, Amanda, Kingston, Rock, Philbert<br>JS: Rhett + Boris, Ruby, Flea, Marco, Venus, Dick, Eyegore<br>CP: George + Ralph, Ramsey, Crock, Squirmy, Fifi, Snapper, Sarah, Furby, Nick, Boosy<br>RA: Leon + Kyle, Rojo, Plucky, Icky, Harry, Natalie, Batty, Jack, Vern<br>SJ: Wally + Brian, Jill, Cyril |
| LV05_JollyRogers | Challenge05 | Eat 10 Mimes | Mime | 10 | Pause_Mime (1 / x -10) | MS: Rhett + Natalie, Dick, Batty, Cyril, Eyegore<br>JS: George + Lizzie, Ruby, Cal, Leon, Squirmy, Flea, Snapper, Amanda, Jill, Nick, Boosy<br>CP: Ralph + Ramsey, Boris, Kyle, Rojo, Rock, Vern<br>RA: Marco + Wally, Harry, Kingston, Brian, Furby, Philbert<br>SJ: Gilman + Crock, Plucky, Fifi, Icky, Sarah, Jack |
| LV06_NoName | Challenge06 | Collect 3 Gold Coins | Hazard_Coin | 3 | Gong (1) | MS: Rhett + Boris, Ruby, Squirmy, Rojo, Plucky, Harry, Nick, Philbert<br>JS: Leon + Wally, Dick, Jill, Eyegore<br>CP: Cal + Flea, Icky, Amanda, Rock, Sarah, Furby, Boosy<br>RA: George + Ramsey, Gilman, Crock, Kyle, Fifi, Venus, Snapper, Natalie, Brian, Batty, Jack, Vern<br>SJ: Lizzie + Ralph, Marco, Kingston, Cyril |
| LV07_HardLuck | Challenge07 | Eat 3 Hamburgers | Powerup_hamburger | 3 | Powerup_hamburger (1) | MS: George + Ramsey, Marco, Rojo, Plucky, Wally, Rock, Jill<br>JS: Gilman + Snapper, Natalie, Kingston, Sarah, Furby, Batty, Jack, Nick, Philbert, Eyegore, Boosy<br>CP: Ruby + Leon, Crock, Squirmy, Fifi, Venus, Dick<br>RA: Ralph + Boris, Cal, Kyle, Harry, Amanda<br>SJ: Lizzie + Rhett, Flea, Icky, Brian, Cyril, Vern |
| LV08_Sinbads | Challenge03 | Reveal a Jackpot | Powerup_cherry | 3 | Powerup_cherry (1) | MS: Ruby + Cal, Rock, Batty, Cyril, Eyegore<br>JS: Rhett + Flea, Snapper, Amanda, Nick<br>CP: George + Boris, Kyle, Squirmy, Rojo, Icky, Venus, Vern<br>RA: Lizzie + Ralph, Ramsey, Crock, Marco, Fifi, Wally, Natalie, Kingston, Furby, Jack, Philbert<br>SJ: Gilman + Leon, Plucky, Harry, Sarah, Brian, Dick, Jill, Boosy |
| LV09_Neros | ChallengeBoss | the boss card (ChallengeBoss*) | BossTank | 1 | Pause_Carbonator (1) | - |

### LosAngeles

| Block | Identifier | Text (English) | Goal templates | Required | Icon (Scale / PauseScale / ShiftX) | Upgrades (1 CP, 2 MS, 4 RA, 8 JS, 16 SJ: Monster + list) |
|---|---|---|---|---|---|---|
| LA01_MidwayStudios | Challenge01 | Destroy 5 Police Cars | PoliceCarWithCopMedium | 5 | Pause_PoliceCar (1.25) | MS: Rock + Dick, Batty, Nick, Cyril, Eyegore<br>JS: Ruby + Leon, Venus, Snapper, Kingston, Jill<br>CP: Lizzie + Ralph, Ramsey, Boris, Rojo, Vern, Boosy<br>RA: Rhett + Kyle, Marco, Wally, Harry, Natalie, Furby, Philbert<br>SJ: George + Gilman, Cal, Crock, Squirmy, Flea, Plucky, Fifi, Icky, Amanda, Sarah, Brian, Jack |
| LA02_StudioB | Challenge02 | Pop the Lizzie Balloon | ParadeBalloonLizzie | 1 | Pause_Lizzie (1.2) | MS: Rock + Dick, Batty, Nick, Cyril, Eyegore<br>JS: George + Rhett, Ruby, Venus, Snapper, Jill, Boosy<br>CP: Ralph + Ramsey, Boris, Kyle, Rojo, Icky, Amanda, Natalie, Vern<br>RA: Lizzie + Leon, Crock, Marco, Fifi, Wally, Kingston, Furby, Philbert<br>SJ: Gilman + Cal, Squirmy, Flea, Plucky, Harry, Sarah, Brian, Jack |
| LA03_BackLot | Challenge03 | Eat 10 Business People | HumanMaleBusiness | 10 | Pause_OfficeWorker (1.25 / 1.15) | MS: Lizzie + Squirmy, Rojo, Pluckay, Fifi, Philbert<br>JS: Ralph + Ramsey, Gilman, Leon, Marco, Dick, Jill, Eyegore, Boosy<br>CP: George + Cal, Crock, Kyle, Flea, Snapper, Natalie, Rock, Sarah, Nick<br>RA: Boris + Venus, Kingston, Brian, Furby, Batty, Jack, Vern<br>SJ: Rhett + Ruby, Icky, Wally, Harry, Amanda, Cyril |
| LA04_La_Brea | Challenge04 | Destroy 8 Helicopters | HelicopterMedium, HelicopterHomingMedium, NewsHelicopterLA | 8 | Pause_Helicopter (1.5) | MS: Gillman + Rhett, Cal, Dick, Batty, Nick, Cyril, Eyegore<br>JS: George + Ramsey, Boris, Rojo, Venus, Snapper, Amanda, Jill<br>CP: Kyle + Squirmy, Plucky, Icky, Rock, Vern<br>RA: Lizzie + Leon, Crock, Flea, Marco, Fifi, Wally, Natalie, Brian, Furby, Philbert, Boosy<br>SJ: Ralph + Ruby, Harry, Kingston, Sarah, Jack |
| LA05_Burbank | Challenge05 | Destroy 5 Tanks | Tank14sec | 5 | Pause_Tank (1.2) | MS: Rhett + Ruby, Harry, Natalie, Batty, Nick<br>JS: Lizzie + Marco, Wally, Snapper, Amanda, Kingston, Cyril<br>CP: Gilman + Crock, Rojo, Fifi, Icky, Venus, Rock, Furby, Vern, Philbert, Eyegore, Boosy<br>RA: George + Ralph, Ramsey, Leon, Kyle, Brian<br>SJ: Boris + Cal, Squirmy, Flea, Plucky, Sarah, Dick, Jack, Jill |
| LA06_Rodeo_Drive | Challenge06 | Collect 3 Diamonds | Hazard_Diamond | 3 | Powerup_Diamond (1) | MS: Lizzie + Ramsey, Boris, Icky, Philbert<br>JS: Cal + Crock, Kyle, Squirmy, Flea, Fifi, Jack, Nick, Eyegore, Boosy<br>CP: George + Rhett, Ruby, Leon, Venus, Harry, Natalie, Sarah, Dick, Furby<br>RA: Ralph + Gilman, Marco, Rojo, Plucky, Snapper, Amanda, Batty, Jill, Vern<br>SJ: Wally + Kingston, Rock, Brian, Cyril |
| LA07_Beverly_Hills | Challenge07 | Eat 5 Cakes | Powerup_Cake | 5 | Powerup_Cake (1) | MS: George + Ralph, Gilman, Cal, Marco, Rojo, Plucky, Wally, Kingston, Jack, Jill<br>JS: Rhett + Boris, Flea, Venus, Amanda, Natalie, Sarah, Dick, Furby, Batty, Nick, Philbert<br>CP: Crock + Kyle, Fifi, Snapper, Brian, Cyril<br>RA: Ruby + Squirmy, Icky, Rock, Eyegore<br>SJ: Lizzie + Ramsey, Leon, Harry, Vern, Boosy |
| LA08_Hollywood_Blv | ChallengeBoss | the boss card (ChallengeBoss*) | BossTank | 1 | Pause_Carbonator (1) | - |

### SanFrancisco

| Block | Identifier | Text (English) | Goal templates | Required | Icon (Scale / PauseScale / ShiftX) | Upgrades (1 CP, 2 MS, 4 RA, 8 JS, 16 SJ: Monster + list) |
|---|---|---|---|---|---|---|
| SF01_Fishermans_Wharf | Challenge01 | Eat 3 Crabs | Powerup_Crab | 3 | Powerup_Crab (1.25 / 1.25) | MS: Gilman + Ruby, Rock, Batty<br>JS: Boris + Marco, Venus, Kingston, Dick, Jill, Nick, Eyegore, Boosy<br>CP: George + Crock, Kyle, Rojo, Fifi, Natalie, Vern<br>RA: Ralph + Ramsey, Rhett, Leon, Wally, Harry, Snapper, Amanda, Furby, Philbert<br>SJ: Lizzie + Cal, Squirmy, Flea, Plucky, Icky, Sarah, Brian, Jack, Cyril |
| SF02_The_Park | Challenge02 | Destroy 5 Cable Cars | CableCarForTurnaround | 5 | Pause_CableCar (1.2) | MS: Lizzie + Rhett, Dick, Batty, Nick, Cyril, Eyegore<br>JS: George + Ruby, Venus, Snapper, Jill, Boosy<br>CP: Ralph + Ramsey, Boris, Kyle, Rojo, Icky, Amanda, Rock, Vern<br>RA: Leon + Crock, Marco, Fifi, Wally, Natalie, Kingston, Brian, Furby, Philbert<br>SJ: Gilman + Cal, Squirmy, Flea, Plucky, Harry, Sarah, Jack |
| SF03_Pacific_Heights | Challenge03 | Eat 5 Skaters | RollerbladerMale | 5 | Pause_Skater (1) | MS: Gilman + Cal, Rojo, Plucky, Cyril, Eyegore<br>JS: George + Boris, Ruby, Marco, Snapper, Jill, Boosy<br>CP: Ralph + Ramsey, Squirmy, Venus, Natalie, Sarah, Brian, Furby<br>RA: Lizzie + Crock, Kyle, Flea, Fifi, Icky, Kingston, Rock, Batty, Jack, Nick, Vern, Philbert<br>SJ: Rhett + Leon, Wally, Harry, Amanda, Dick |
| SF04_HaightSt | Challenge04 | Eat 6 Bikers | Biker | 6 | Pause_Biker (1.1) | MS: Rhett + Ruby, Kyle, Snapper, Dick, Batty, Nick, Cyril, Eyegore<br>JS: George + Venus, Wally, Jill<br>CP: Gilman + Crock, Rojo, Fifi, Icky, Natalie, Rock, Jack, Vern<br>RA: Ramsey + Leon, Marco, Harry, Kingston, Brian, Furby, Philbert<br>SJ: Lizzie + Ralph, Boris, Cal, Squirmy, Flea, Plucky, Amanda, Sarah, Boosy |
| SF05_SoMa | Challenge05 | Eat 10 SWAT Officers | SWATFromTruck0, SWATWindow0 | 10 | Pause_Swat (1) | MS: George + Lizzie, Ralph, Boris, Squirmy, Rojo, Plucky, Wally<br>JS: Leon + Natalie, Kingston, Furby, Philbert, Eyegore<br>CP: Rhett + Cal, Flea, Harry, Snapper, Sarah, Nick, Boosy<br>RA: Gilman + Ruby, Kyle, Marco, Icky, Venus, Amanda, Batty, Jack, Vern<br>SJ: Ramsey + Crock, Fifi, Rock, Brian, Dick, Jill, Cyril |
| SF06_Tenderloin_District | Challenge06 | Destroy 4 Streetlights | StreetLamp2 | 4 | Pause_StreetLight (1) | MS: Cal + Harry, Rock, Dick, Batty, Nick, Philbert<br>JS: Ramsey + Rhett, Flea, Venus, Snapper, Amanda, Jill, Boosy<br>CP: George + Boris, Kyle, Squirmy, Rojo, Icky, Vern<br>RA: Lizzie + Leon, Crock, Marco, Fifi, Natalie, Sarah, Furby, Cyril<br>SJ: Ralph + Gilman, Ruby, Plucky, Wally, Kingston, Brian, Jack, Eyegore |
| SF07_Chocolate_Factory | Challenge07 | Eat 4 Giant Chocolate Bars | Powerup_Chocolate | 4 | Chocolate_Bar (1.1) | MS: Ramsey + Boris, Rojo, Plucky, Icky, Kingston, Furby, Jill, Philbert<br>JS: Cal + Crock, Kyle, Squirmy, Flea, Marco, Fifi, Natalie, Sarah, Dick, Batty, Jack, Nick, Cyril<br>CP: Lizzie + Ruby, Leon, Venus, Brian, Eyegore, Boosy<br>RA: George + Ralph, Gilman, Wally, Harry, Snapper, Rock<br>SJ: Rhett + Amanda, Vern |
| SF08_MarketSt | Challenge08 | Eat 4 Steaks | Powerup_Steak | 4 | Powerup_Steak (1.2) | MS: George + Cal, Marco, Harry, Dick, Batty, Nick, Cyril, Eyegore<br>JS: Lizzie + Ralph, Ramsey, Gilman, Rhett, Leon, Flea, Amanda, Kingston<br>CP: Squirmy + Snapper, Natalie, Rock, Furby, Vern, Boosy<br>RA: Boris + Crock, Kyle, Rojo, Plucky, Fifi, Brian, Jack, Philbert<br>SJ: Ruby + Icky, Venus, Wally, Sarah, Jill |
| SF09_Chinatown | Challenge09 | Launch 1 Rocket | Rocket | 1 | Pause_Rocket (1.25 / 1.1) | MS: Lizzie + Rhett, Venus, Kingston, Philbert<br>JS: Ruby + Rojo, Amanda, Dick, Nick, Eyegore<br>CP: Ralph + Ramsey, Boris, Crock, Kyle, Plucky, Fifi, Icky, Snapper, Rock, Sarah, Boosy<br>RA: Leon + Marco, Wally, Natalie, Brian, Furby, Batty, Vern<br>SJ: George + Gilman, Cal, Squimy, Flea, Harry, Jack, Jill, Cyril |
| SF10_Presidio | ChallengeBoss | the boss card (ChallengeBoss*) | BossHelicopter | 1 | Pause_Scumhawk (1) | - |

### HongKong

| Block | Identifier | Text (English) | Goal templates | Required | Icon (Scale / PauseScale / ShiftX) | Upgrades (1 CP, 2 MS, 4 RA, 8 JS, 16 SJ: Monster + list) |
|---|---|---|---|---|---|---|
| HK01_WaterfrontA | Challenge01 | Launch 2 Rockets | Rocket | 2 | Pause_Rocket (1.25) | MS: Dick + Batty, Nick, Cyril, Eyegore<br>JS: George + Rhett, Ruby, Venus, Snapper, Jill, Boosy<br>CP: Ralph + Ramsey, Boris, Kyle, Rojo, Icky, Rock, Vern<br>RA: Lizzie + Leon, Crock, Marco, Fifi, Wally, Harry, Natalie, Kingston, Brian, Furby, Philbert<br>SJ: Gilman + Cal, Squirmy, Flea, Plucky, Amanda, Sarah, Jack |
| HK02_WaterfrontB | Challenge02 | Destroy 5 SCUM Freighters | ScumFreighter | 5 | Pause_Freighter (1.2) | MS: Lizzie + Rhett, Kyle, Dick, Cyril, Eyegore<br>JS: George + Ralph, Ramsey, Cal, Squirmy, Flea, Venus, Wally, Amanda, Jill, Nick, Boosy<br>CP: Gilman + Crock, Rojo, Fifi, Snapper, Rock, Sarah<br>RA: Leon + Marco, Natalie, Kingston, Brian, Furby, Batty, Vern, Philbert<br>SJ: Boris + Ruby, Plucky, Icky, Harry, Jack |
| HK03_Faceoff | Challenge03 | Destroy 4 Bombers | BomberCarpetRow0 | 4 | Pause_Bomber (1.2) | MS: Ruby + Marco, Rojo, Rock, Batty, Nick, Philbert<br>JS: Leon + Crock, Fifi, Snapper, Kingston, Eyegore<br>CP: Boris + Kyle, Venus, Amanda, Natalie, Furby, Vern, Boosy<br>RA: Lizzie + Ramsey, Plucky, Icky, Harry, Jack<br>SJ: George + Ralph, Gilman, Rhett, Cal, Squirmy, Flea, Wally, Sarah, Brian, Dick, Jill, Cyril |
| HK04_Shrines | Challenge04 | Hit 6 Gongs | HKPagodaGongAdorn_Street, HKPagodaGongAdorn_Roof | 6 | Pause_Gong (1) | MS: Ralph + Gilman, Rhett, Cal, Nick, Eyegore<br>JS: Lizzie + Boris, Snapper, Amanda, Kingston, Dick, Jack, Boosy<br>CP: George + Kyle, Squirmy, Rojo, Icky, Harry, Rock, Sarah, Jill<br>RA: Ruby + Leon, Crock, Flea, Fifi, Venus, Wally, Natalie, Brian, Furby, Batty, Vern, Philbert<br>SJ: Ramsey + Marco, Plucky |
| HK05_Apartments | Challenge05 | Eat 8 Cherries | Powerup_Cherry | 8 | Powerup_Cherry (1) | MS: Gilman + Crock, Wally, Natalie, Batty, Nick, Cyril, Philbert, Eyegore<br>JS: Rhett + Boris, Ruby, Marco, Furby<br>CP: George + Ramsey, Icky, Venus, Vern, Boosy<br>RA: Ralph + Kyle, Rojo, Plucky, Fifi, Snapper, Amanda, Dick, Jack<br>SJ: Lizzie + Cal, Leon, Squirmy, Flea, Harry, Kingston, Rock, Sarah, Brian, Jill |
| HK07_Wave | Challenge07 | Eat 8 Grenadiers | SoldierGrenadierFromWindow, SoldierGrenadierFromTruck3 | 8 | Pause_Granadier (1) | MS: Lizzie + Boris, Squirmy, Venus, Dick, Batty<br>JS: Ramsey + Leon, Kyle, Marco, Amanda, Jill, Nick, Eyegore, Boosy<br>CP: Cal + Crock, Flea, Rojo, Fifi, Snapper, Natalie, Rock, Vern<br>RA: George + Ralph, Gilman, Rhett, Wally, Kingston, Brian, Furby, Philbert<br>SJ: Ruby + Plucky, Icky, Harry, Sarah, Jack, Cyril |
| HK08_Upscale | Challenge08 | Eat 12 Business People | HumanMaleBusiness | 12 | Pause_OfficeWorker (1) | MS: George + Ramsey, Cal, Rojo, Plucky, Icky, Harry, Kingston, Dick, Jill<br>JS: Gilman + Flea, Venus, Amanda, Natalie, Sarah, Batty, Cyril<br>CP: Lizzie + Ralph, Rhett, Ruby, Leon, Squirmy, Marco, Snapper, Brian, Furby, Nick, Philbert, Eyegore<br>RA: Boris + Kyle, Rock, Jack<br>SJ: Crock + Fifi, Wally, Vern, Boosy |
| HK10_Fortress | ChallengeBoss | the boss card (ChallengeBoss*) | BossJumper, BossTank | 2 | Pause_Leeper (1) | - |
| HK06_Towers (not in BlockList) | Challenge06 | Load this block | StreetLampChina | 2 | - (-) | - |
| HK09_Gardens (not in BlockList) | Challenge09 | Find this location | StreetLampChina | 20 | - (-) | - |

### NewYork

| Block | Identifier | Text (English) | Goal templates | Required | Icon (Scale / PauseScale / ShiftX) | Upgrades (1 CP, 2 MS, 4 RA, 8 JS, 16 SJ: Monster + list) |
|---|---|---|---|---|---|---|
| NY01_School | Challenge01 | Eat 6 Street Punks | StreetPunk1Hard, StreetPunk2Hard | 6 | Pause_StreetPunk (1) | MS: Rhett + Venus, Dick, Batty, Nick, Cyril, Eyegore<br>JS: Ruby + Snapper, Amanda, Jill, Boosy<br>CP: Ralph + Ramsey, Boris, Crock, Kyle, Rojo, Fifi, Rock, Vern<br>RA: Lizzie + Leon, Wally, Natalie, Kingston, Brian, Furby, Philbert<br>SJ: George + Gilman, Cal, Squirmy, Flea, Marco, Plucky, Icky, Harry, Sarah, Jack |
| NY02_Industrial | Challenge02 | Destroy 3 SCUM Freight Cars | TrainNYFlat | 3 | Pause_FreightCar (1.2) | MS: Boris + Rojo, Plucky, Rock, Dick, Batty, Nick<br>JS: George + Rhett, Leon, Snapper, Eyegore<br>CP: Lizzie + Ralph, Icky, Venus, Harry, Natalie, Furby, Vern<br>RA: Gilman + Ruby, Crock, Kyle, Marco, Fifi, Philbert<br>SJ: Ramsey + Cal, Squirmy, Flea, Wally, Amanda, Kingston, Sarah, Brian, Jack, Jill, Cyril, Boosy |
| NY03_Garment | Challenge03 | Eat 4 Steaks | Powerup_Steak | 4 | Powerup_Steak (1.2) | MS: Lizzie + Ramsey, Cal, Rojo, Plucky, Kingston, Batty, Cyril, Philbert, Eyegore<br>JS: Ralph + Gilman, Marco, Wally, Amanda, Dick, Jill, Nick<br>CP: George + Ruhy, Crock, Kyle, Squirmy, Fifi, Icky, Snapper, Rock, Vern, Boosy<br>RA: Rhett + Boris, Flea, Venus, Harry, Natalie, Brian, Furby, Jack<br>SJ: Leon + Sarah |
| NY04_Greenwich | Challenge04 | Destroy 3 Bombers | BomberCarpetRow0 | 3 | Pause_Bomber (1.2) | MS: Rhett + Squirmy, Snapper, Nick, Cyril, Eyegore<br>JS: George + Ruby, Venus, Amanda, Sarah, Batty, Jill, Boosy<br>CP: Ramsey + Boris, Cal, Kyle, Flea, Rojo, Natalie, Rock<br>RA: Ralph + Leon, Crock, Marco, Fifi, Wally, Kingston, Brian, Furby, Philbert<br>SJ: Lizzie + Gilman, Plucky, Icky, Harry, Dick, Jack, Vern |
| NY05_Slippery_Soap | Challenge05 | Eat 20 Soldiers | SoldierRifleman0, SoldierRiflemanFromTruck2, SoldierRiflemanFromTruck3, SoldierGrenadierFromTruck3 | 20 | Pause_Soldier (1) | MS: George + Lizzie, Ralph, Boris, Icky, Batty, Jill<br>JS: Ruby + Crock, Kyle, Marco, Fifi, Venus, Kingston, Rock, Dick, Jack, Philbert, Eyegore<br>CP: Ramsey + Rhett, Leon, Plucky, Natalie, Vern, Boosy<br>RA: Gilman + Harry, Snapper, Brian, Nick<br>SJ: Cal + Squirmy, Flea, Rojo, Wally, Amanda, Sarah, Furby, Cyril |
| NY06_Central_Park_West | Challenge08 | Pop 3 Balloons | ParadeBalloonGeorge, ParadeBalloonLizzie, ParadeBalloonRalph | 3 | Pause_3Balloons (1.25) | MS: Gilman + Cal, Harry, Rock, Dick, Batty<br>JS: Ramsey + Boris, Flea, Venus, Snapper, Jill, Nick, Boosy<br>CP: Kyle + Squirmy, Rojo, Amanda, Vern<br>RA: George + Lizzie, Ralph, Rhett, Leon, Crock, Marco, Fifi, Icky, Wally, Natalie, Kingston, Furby, Cyril, Philbert<br>SJ: Ruby + Plucky, Sarah, Brian, Jack, Eyegore |
| NY07_Central_Park_East | Challenge07 | Eat 8 Money Bags | Hazard_Moneybag | 8 | moneybag (1) | MS: Gilman + Ruby, Marco, Wally, Brian, Jill, Philbert, Boosy<br>JS: Boris + Leon, Natalie, Kingston, Furby, Cyril<br>CP: George + Lizzie, Venus, Sarah, Nick, Eyegore<br>RA: Ramsey + Kyle, Rojo, Plucky, Harry, Amanda, Batty, Jack, Vern<br>SJ: Ralph + Rhett, Cal, Crock, Squirmy, Flea, Fifi, Icky, Snapper, Rock, Dick |
| NY08_Broadway | Challenge06 | Destroy 6 Tanks | Tank6sec | 6 | Pause_Tank (1.2) | JS: Ramsey + Cal, Squirmy, Flea, Snapper<br>CP: George + Boris, Rojo, Icky, Venus, Natalie, Sarah, Jill<br>RA: Ralph + Leon, Crock, Marco, Fifi, Wally, Kingston, Furby, Batty, Jack, Vern, Boosy<br>SJ: Lizzie + Gilman, Ruby, Plucky, Harry, Amanda, Brian<br>no move (`Upgrade = "Rhett"`): Kyle, Rock, Dick, Nick, Cyril, Philbert, Eyegore |
| NY09_Times_Square | Challenge09 | Eat 12 Business People | HumanMaleBusiness | 12 | Pause_OfficeWorker (1) | MS: George + Ruby, Rojo, Kingston<br>JS: Lizzie + Rhett, Leon, Marco, Plucky, Venus, Amanda, Dick, Nick, Eyegore, Boosy<br>CP: Ralph + Gilman, Crock, Kyle, Fifi, Snapper, Natalie, Rock, Sarah, Furby<br>RA: Ramsey + Brian, Batty, Vern, Philbert<br>SJ: Boris + Cal, Squirmy, Flea, Icky, Wally, Harry, Jack, Jill, Cyril |
| NY10_Empire_State | ChallengeBoss | the boss card (ChallengeBoss*) | NYBlimp | 1 | Pause_Blimp (1) | - |

### Dallas

| Block | Identifier | Text (English) | Goal templates | Required | Icon (Scale / PauseScale / ShiftX) | Upgrades (1 CP, 2 MS, 4 RA, 8 JS, 16 SJ: Monster + list) |
|---|---|---|---|---|---|---|
| DA01_Outskirts | Challenge01 | Eat 3 Texas Rangers | PoliceDallasFromTruck | 3 | Pause_Texas_Ranger (-) | MS: Lizzie + Rhett, Rock, Jill, Cyril, Eyegore<br>JS: George + Ruby, Venus, Amanda, Natalie, Dick, Nick<br>CP: Ralph + Ramsey, Boris, Crock, Rojo, Fifi, Boosy<br>RA: Leon + Kyle, Marco, Icky, Snapper, Kingston, Furby, Batty, Jack, Vern, Philbert<br>SJ: Gilman + Cal, Squirmy, Flea, Plucky, Wally, Harry, Sarah, Brian |
| DA02_TurtleCreek | Challenge02 | Destroy 6 Limos | LimoDA | 6 | Pause_Limo (-) | MS: Cal + Rojo, Plucky, Dirk, Batty, Nick<br>JS: Ruby + Leon, Marco, Snapper, Kingston, Jill, Philbert, Eygore<br>CP: George + Ramsey, Gilman, Rhett, Kyle, Squirmy, Venus, Natalie, Rock, Sarah, Furby, Vern, Boosy<br>RA: Lizzie + Ralph, Crock, Flea, Fifi, Icky, Wally, Harry, Brian<br>SJ: Boris + Amanda, Jack, Cyril |
| DA03_WestEnd | Challenge03 | Destroy 5 Tanks | Tank11sec | 5 | Pause_Tank (1.2) | MS: Gilman + Rhett, Ruby, Rojo, Plucky, Jill, Nick<br>JS: George + Boris, Venus, Sarah, Eyecole, Boosy<br>CP: Ralph + Kyle, Snapper, Natalie, Rock, Furby<br>RA: Ramsey + Leon, Crock, Marco, Fifi, Wally, Amanda, Kingston, Brian, Batty, Vern, Philbert<br>SJ: Lizzie + Cal, Squirmy, Flea, Icky, Harry, Dick, Jack, Cyril |
| DA04_OldRed | Challenge04 | Find the Gold Coin | Hazard_Coin | 1 | Gong (-) | MS: Cal + Kyle, Flea, Marco, Harry, Kingston, Batty, Cyril, Eyegore<br>JS: Ramsey + Gilman, Rhett, Crock, Rojo, Fifi, Amanda<br>CP: Lizzie + Leon, Squirmy, Plucky, Rock, Dick, Jack, Jill, Nick, Vern<br>RA: George + Boris, Venus, Snapper, Natalie, Brian, Furby, Boosy<br>SJ: Ralph + Ruby, Icky, Wally, Sarah, Philbert |
| DA05_FountainPlace | Challenge05 | Find 8 Bags of Cash | Hazard_Moneybag | 8 | moneybag (-) | MS: George + Boris, Squirmy, Rock, Sarah, Jill, Cyril, Philbert, Eyegore<br>JS: Ralph + Marco, Snapper, Natalie, Furby, Batty, Boosy<br>CP: Cal + Flea, Venus<br>RA: Gilman + Ruby, Kyle, Rojo, Plucky, Icky, Wally, Harry, Kingston, Jack<br>SJ: Lizzie + Ramsey, Rhett, Leon, Crock, Fifi, Amanda, Brian, Dick, Nick, Vern |
| DA06_Downtown | Challenge06 | Eat 8 Oil Barons | HumanMaleDallas | 8 | Pause_Oil_Baron (-) | MS: George + Ramsey, Gilman, Cal, Venus, Wally, Snapper, Natalie, Jill, Nick, Vern, Philbert<br>JS: Lizzie + Boris, Leon, Flea, Icky, Sarah, Dick, Cyril<br>CP: Ruby + Squirmy, Rojo, Kingston, Brian, Eyegore<br>RA: Ralph + Rhett, Crock, Marco, Fifi, Amanda, Rock, Furby, Jack<br>SJ: Kyle + Plucky, Harry, Batty, Boosy |
| DA07_OilYards | Challenge07 | Find 3 Bags of Cash | Hazard_Moneybag | 3 | moneybag (-) | MS: Rhett + Rock, Dick, Cyril, Eyegore<br>JS: Ruby + Marco, Venus, Wally, Snapper, Kingston, Furby, Batty, Jill, Nick, Boosy<br>CP: George + Ramsey, Boris, Crock, Kyle, Rojo, Fifi, Icky, Harry, Amanda, Sarah, Jack<br>RA: Lizzie + Leon, Natalie, Philbert<br>SJ: Ralph + Gilman, Cal, Squirmy, Flea, Plucky, Brian, Vern |
| DA08_Stocks | Challenge08 | Eat 6 Cows | CowStationary | 6 | Pause_Cow (-) | MS: Lizzie + Ralph, Dick, Batty, Jill<br>JS: Ramsey + Rhett, Cal, Squirmy, Flea, Marco, Wally, Nick, Boosy<br>CP: Boris + Crock, Rojo, Fifi, Icky, Amanda, Sarah, Furby, Vern<br>RA: Leon + Kyle, Venus, Snapper, Natalaie, Kingston, Brian, Cyril, Philbert<br>SJ: George + Gilman, Ruby, Plucky, Harry, Rock, Jack, Eyegore |
| DA09_FortWorth | ChallengeBoss | the boss card (ChallengeBoss*) | BossHelicopter, BossTank | 2 | Pause_Scumhawk (1) | - |
