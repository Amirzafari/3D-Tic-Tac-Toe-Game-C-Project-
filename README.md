# 🎯 3D Tic Tac Toe Game (C Project)

This project is an advanced **Tic Tac Toe game** written in **C language**, where the game is expanded to a **4×4×4 3D grid** (16 cells per layer × 4 layers).  
Two players compete by choosing positions on any of the 4 boards, aiming to complete a line (horizontally, vertically, or diagonally) on **any plane or across layers**.

---

## 🧩 Features
- Two-player **interactive mode**  
- Custom player names  
- Dynamic 3D game board (4 charts/layers)  
- **Winning logic** across all dimensions  
- Detection for **win**, **draw**, or **invalid moves**  
- Simple **menu system** (Start / Help)  
- Keeps scores between matches  

---

## 🧠 How It Works

### 🔹 Menu
When you start the program, you’ll see:
```

1. Start a New Game
2. Help
   enter one of the cases pls-->

```

- **1 → Start a New Game:** Starts a new match between two players  
- **2 → Help:** Shows instructions about how to play  

---

### 🔹 Gameplay
Each player takes turns marking a position using the **character ID** of a specific cell from the board (e.g. `1`, `a`, `G`, `z`, etc.).  
- Player 1 uses **X**  
- Player 2 uses **O**  

The program displays **four 4×4 boards**, representing different layers of the 3D Tic Tac Toe grid.

Example display:
```

```
chart 1
 |     |     |     
```

0  |  1  |  2  |  3
*****|*****|*****|*****
|     |     |
4  |  5  |  6  |  7

````

When a player enters a valid position, that spot is marked with **X** or **O**.

---

### 🔹 Winning Logic
The function `checkforresult()` checks for all possible winning lines:
- Horizontal lines on each 4×4 board  
- Vertical lines on each board  
- Diagonal lines on each board  
- **Cross-board diagonals** (e.g., from top-left of chart 1 to bottom-right of chart 4)  

It returns:
- `1` → A player won  
- `0` → Game draw  
- `-1` → Continue playing  

---

## ⚙️ Technical Overview

### Functions Overview
| Function | Description |
|-----------|--------------|
| `run()` | Shows the main menu and handles user input |
| `help()` | Prints instructions for new players |
| `newplayer()` | Initializes players, handles turns, and manages game loop |
| `drawTicTacToe()` | Displays all 4 game boards |
| `checkforresult()` | Checks for all possible win or draw conditions |

---

## 💾 Data Structures

### 🧱 Game Boards
Each layer is stored as an array of 16 characters:
```c
int arr1[17], arr2[17], arr3[17], arr4[17];
````

Each array index corresponds to a cell label (`'0'`, `'a'`, `'z'`, etc.).

### 👥 Player Struct

```c
struct Player {
    char name[40];
};
```

Holds player names entered at the start.

---

## 🚀 How to Compile & Run

Using GCC:

```bash
gcc main.c -o tictactoe
./tictactoe
```

Using MinGW (Windows):

```bash
gcc main.c -o tictactoe.exe
tictactoe.exe
```

---

## 🏆 Example Gameplay

```
1) Start a New Game
enter name of player 1===>Alice
enter name of player 2===>Bob

Player 1----->Alice, enter a number: a
Player 2----->Bob, enter a number: D
...
==> Player 1 (Alice) wins!
Alice score----->1
Bob score----->0
```

---

## 💡 Possible Improvements

* Use a **2D or 3D array** to simplify the board system
* Add **AI mode** for single-player games
* Save game history in a file
* Add colors to make it more visual
* Optimize memory handling (use `struct Player*` safely)

---

## 👤 Author

**Amir Mohammad Zafari**
