# QUICK START GUIDE - TIC TAC TOE

## 📦 Files You Have

You should have these 4 files:
1. `main.cpp` - Main program
2. `tictactoe.h` - Header file (class definition)
3. `tictactoe.cpp` - Implementation file
4. `Makefile` - Build configuration (optional)

---

## 🚀 QUICKEST WAY TO RUN

### Step 1: Open Terminal/Command Prompt in your project folder

### Step 2: Compile using ONE of these commands:

**Option A - Using Makefile (Easiest):**
```bash
make
```

**Option B - Direct compilation (Works everywhere):**
```bash
g++ -o tictactoe main.cpp tictactoe.cpp
```

**Option C - On Windows:**
```bash
g++ -o tictactoe.exe main.cpp tictactoe.cpp
```

### Step 3: Run the game:

**On Linux/Mac:**
```bash
./tictactoe
```

**On Windows:**
```bash
tictactoe.exe
```

Or if using Makefile:
```bash
make run
```

---

## 💡 HOW TO PLAY

1. You'll see a 3x3 grid with positions labeled 0-2
2. Player X goes first
3. Enter two numbers when prompted: `row column`
   - Example: `1 1` for center, `0 0` for top-left
4. Players alternate turns
5. First to get 3 in a row wins!
6. If all squares are filled with no winner = TIE

---

## 🎯 GAME POSITIONS

```
     0   1   2
   +---+---+---+
 0 | 1 | 2 | 3 |  <- Row 0
   +---+---+---+
 1 | 4 | 5 | 6 |  <- Row 1
   +---+---+---+
 2 | 7 | 8 | 9 |  <- Row 2
   +---+---+---+
```

To mark the center (position 5), type: `1 1`  
To mark top-left (position 1), type: `0 0`

---

## ⚠️ TROUBLESHOOTING

**"Command not found: g++"**
- You need to install a C++ compiler
- Linux: `sudo apt-get install g++`
- Mac: Install Xcode Command Line Tools
- Windows: Install MinGW or Visual C++

**"tictactoe.h: No such file or directory"**
- Make sure all 3 source files are in the SAME folder
- Verify file names are exactly correct (case-sensitive on Linux/Mac)

**"Compilation errors"**
- Check that you have tictactoe.h, tictactoe.cpp, and main.cpp
- Make sure they're all in the same directory
- Run: `g++ -o tictactoe main.cpp tictactoe.cpp`

**Game doesn't respond to input**
- Make sure you enter TWO numbers separated by space
- Example: `1 2` (not just `1` or `12`)
- Press Enter after typing

---

## ✅ VERIFICATION

The compilation was successful if you see:
- No error messages
- A new file created: `tictactoe` (or `tictactoe.exe` on Windows)

---

## 🔧 CLEANING UP

To remove compiled files and start fresh:
```bash
make clean
```

Or manually delete these files:
- `tictactoe` (or `tictactoe.exe`)
- `main.o`
- `tictactoe.o`

---

## 📝 SUBMITTING YOUR PROJECT

Include these files in your submission:
1. ✓ main.cpp
2. ✓ tictactoe.h
3. ✓ tictactoe.cpp
4. ✓ Makefile (optional but recommended)
5. ✓ README.md (documentation)

---

**You're all set! Enjoy your Tic Tac Toe game! 🎮**
