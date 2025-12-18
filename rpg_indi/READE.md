# ⚔️ RpgIndi: A Professional C++ Terminal RPG

Welcome to **RpgIndi**, a text-based role-playing game engine built with a focus on clean code, design patterns, and modular architecture.

## 🕹️ How the Game Works
The game follows a **State-Based Architecture**. Instead of one giant loop, the game transitions between distinct "States":

1. **Menu State**: The starting point where you can start a new game or exit.
2. **Selection State**: Uses a **Character Factory** to let you choose your class (Fighter or Wizard). It handles the creation of your character's stats.
3. **Combat State**: The core loop where you battle enemies. It manages turn-based logic and health points.

### Key Gameplay Mechanics:
* **Classes**: Choose between a high-health **Fighter** or a high-damage **Wizard**.
* **Combat**: Turn-based interaction where you attack and defend against AI.
* **Logging**: Every action is recorded in real-time to both the console and a file (`game_log.txt`).

---

## 🛠️ Development History (The Journey)
my prommpet 
ok lets do this step by step

first lets make a log class

with all the solid principals

lets have a normal file logger

an error file logger (suggest any other logger if we need)

and a have a class writer to write them in our file

and lets separate the files for classes ass well

lets have a logger manager so we know wich logg level we using

can we make logg level to string into a class so we dont repeat our self

ok now to the main part first the entity and characters lets have max hp  current hp   
shield  and mana 
attack power 
and lets make 2 characters for now but don't forget the open close principal
maybe we add more later 
player can chose their character (with a factory) and play against each other 
first character  fighter, abilities
normal attack : deal damage equal to power
heroic punch : consumes mana dose 120% of power as damage and has a 20% chance to stun the player 
2nd character  wizard , abilities 
normal attack : deal damage equal to power
fire ball: consumes mana and deal  300% of its power as damage and has a 10% chance to deal 80% of your power as  damage to  the caster (yourself)  
the game ends when one person dies 
we might add heling and potions later so don't forget open close principal 


ok before we head to combat class lets have a game class to manage the flow (menu and other stuff)

With all the solid principal's in mind

ok lets get this game class right

the first class you gave me was great

but this coude control the ui as well wich mmean if i change to gui or other stuff it would be a problem so lets have a GameUi for that



for the states we need it to be open close so if we add more state it would be fun so lets make a class not enumm/switch case


---

## 🏗️ How to Build and Run
1. Open a terminal in the project folder.
2. Run: `mkdir build && cd build`
3. Run: `cmake ..`
4. Run: `cmake --build .`
5. Run the game from `build/Debug/rpg_game.exe`.

---

## 🌟 Technologies Used
* **Language**: C++17
* **Build System**: CMake
* **Design Patterns**: Factory Pattern, Singleton Pattern, State Pattern.