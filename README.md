# TIC TAC TOE - Mini Game Project

## Project Overview
This is a console-based **Tic Tac Toe** game implemented in C++ that demonstrates core programming concepts including loops, arrays, and conditional logic. The game features dynamic board display, win/loss detection, and replay functionality.

## Key Features
✓ **Interactive Gameplay** - Two players can play against each other  
✓ **Dynamic Board Display** - Board is displayed after each move  
✓ **Input Validation** - Prevents invalid moves and invalid input  
✓ **Win/Loss Detection** - Automatically detects wins and ties  
✓ **Replay Option** - Play multiple games without restarting the program  
✓ **Object-Oriented Design** - Uses C++ class structure for clean organization  

## Project Structure
```
tictactoe_project/
│
├── main.cpp           # Main driver program
├── tictactoe.h        # Header file with class declarations
├── tictactoe.cpp      # Implementation of TicTacToe class
├── Makefile           # Build configuration
└── README.md          # This file
```

## File Descriptions

### main.cpp
- Entry point of the program
- Displays welcome message and game rules
- Implements game loop with replay functionality
- Handles user's decision to play again

### tictactoe.h
- Class declaration and function prototypes
- Defines private member variables for the game state
- Declares all public methods for game operations

### tictactoe.cpp
- Complete implementation of all game functions
- Board initialization and display logic
- Move validation and placement
- Win/tie detection algorithms (checks rows, columns, diagonals)
- Player switching and input handling

## How to Compile & Run

### On Linux/Mac (Using Makefile):
```bash
# Navigate to the project directory
cd tictactoe_project

# Compile the project
make

# Run the game
make run

# Or compile and run directly
g++ -o tictactoe main.cpp tictactoe.cpp

# Run the executable
./tictactoe
```

### On Windows (Using g++):
```bash
# Compile
g++ -o tictactoe.exe main.cpp tictactoe.cpp

# Run
tictactoe.exe
```

### On Windows (Using Code::Blocks or Visual Studio):
1. Create a new C++ project
2. Add all three source files (main.cpp, tictactoe.cpp) and header (tictactoe.h)
3. Build and Run

## Game Instructions

1. **Starting the Game**
   - The game displays a welcome message with rules
   - Board positions are labeled 0-2 for rows and columns

2. **Making Moves**
   - Player X goes first
   - When prompted, enter your move as: `row column`
   - Example: `1 1` places your mark in the center of the board
   - Valid positions are 0, 1, or 2

3. **Winning**
   - Get 3 marks in a row (horizontal, vertical, or diagonal)
   - Game announces the winner and displays final board

4. **Tie Game**
   - If all 9 squares are filled with no winner
   - Game announces "It's a TIE!"

5. **Playing Again**
   - After each game, you're asked if you want to play again
   - Type Y to continue or N to exit

## Board Layout Example
```
     0   1   2
   +---+---+---+
 0 | X | O |   |
   +---+---+---+
 1 | O | X |   |
   +---+---+---+
 2 |   |   | X |
   +---+---+---+
```

## Programming Concepts Demonstrated

1. **Arrays**
   - 2D character array `board[3][3]` for game state storage

2. **Loops**
   - For loops for board initialization and display
   - While loops for game loop and input validation
   - Nested loops for checking win conditions

3. **Conditional Logic**
   - If-else statements for move validation
   - Multiple conditions for win detection
   - Switch-like logic for player alternation

4. **Functions**
   - Modular design with separate functions for each game operation
   - Parameter passing and return values
   - Input validation wrapper functions

5. **Object-Oriented Programming**
   - Class encapsulation of game logic
   - Private member variables for game state
   - Public methods for game operations

## Sample Game Session
```
Player X, enter your move (row col): 1 1
     0   1   2
   +---+---+---+
 0 |   |   |   |
   +---+---+---+
 1 |   | X |   |
   +---+---+---+
 2 |   |   |   |
   +---+---+---+

Current Player: O

Player O, enter your move (row col): 0 0
...
```

## Testing the Game

The program has been designed to handle:
- ✓ Invalid position inputs (outside 0-2 range)
- ✓ Occupied position attempts
- ✓ Non-numeric input
- ✓ All win conditions (rows, columns, diagonals)
- ✓ Tie game situations
- ✓ Multiple consecutive games

## Requirements
- C++ compiler (g++, clang, MSVC, etc.)
- C++11 or later standard
- No external libraries required

## Troubleshooting

**Game won't compile:**
- Ensure all three files (main.cpp, tictactoe.cpp, tictactoe.h) are in the same directory
- Check that your C++ compiler is installed and updated

**Invalid move errors:**
- Remember positions are 0-2, not 1-3
- Each position can only be used once

**Compilation error about missing headers:**
- Make sure tictactoe.h is in the same directory as main.cpp and tictactoe.cpp
- The #include statement should find the header file

## Author Notes
This project demonstrates professional C++ coding practices including:
- Proper header file organization
- Input validation
- Algorithm implementation (win detection)
- Code modularity and reusability
- Comments and documentation

---
**Enjoy playing Tic Tac Toe!** 🎮
