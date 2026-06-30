#include "tictactoe.h"

// Constructor - initializes the game
TicTacToe::TicTacToe() {
    initializeBoard();
    currentPlayer = 'X';
    gameOver = false;
    winner = ' ';
}

// Initialize the board with empty spaces
void TicTacToe::initializeBoard() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            board[i][j] = ' ';
        }
    }
}

// Display the game board dynamically
void TicTacToe::displayBoard() {
    cout << "\n";
    cout << "     0   1   2\n";
    cout << "   +---+---+---+\n";
    
    for (int i = 0; i < 3; i++) {
        cout << " " << i << " | ";
        for (int j = 0; j < 3; j++) {
            cout << board[i][j] << " | ";
        }
        cout << "\n";
        cout << "   +---+---+---+\n";
    }
    cout << "\n";
}

// Check if a move is valid
bool TicTacToe::isMoveValid(int row, int col) {
    if (row < 0 || row > 2 || col < 0 || col > 2) {
        cout << "Invalid position! Please enter row and column between 0-2.\n";
        return false;
    }
    
    if (board[row][col] != ' ') {
        cout << "This position is already occupied! Choose another.\n";
        return false;
    }
    
    return true;
}

// Make a move on the board
void TicTacToe::makeMove(int row, int col) {
    board[row][col] = currentPlayer;
}

// Check if current player has won
bool TicTacToe::checkWin() {
    // Check rows
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == currentPlayer && 
            board[i][1] == currentPlayer && 
            board[i][2] == currentPlayer) {
            return true;
        }
    }
    
    // Check columns
    for (int j = 0; j < 3; j++) {
        if (board[0][j] == currentPlayer && 
            board[1][j] == currentPlayer && 
            board[2][j] == currentPlayer) {
            return true;
        }
    }
    
    // Check diagonal (top-left to bottom-right)
    if (board[0][0] == currentPlayer && 
        board[1][1] == currentPlayer && 
        board[2][2] == currentPlayer) {
        return true;
    }
    
    // Check diagonal (top-right to bottom-left)
    if (board[0][2] == currentPlayer && 
        board[1][1] == currentPlayer && 
        board[2][0] == currentPlayer) {
        return true;
    }
    
    return false;
}

// Check if the game is a tie
bool TicTacToe::checkTie() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] == ' ') {
                return false; // Empty space found, game continues
            }
        }
    }
    return true; // No empty spaces, it's a tie
}

// Switch between players
void TicTacToe::switchPlayer() {
    currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
}

// Get player input with validation
void TicTacToe::getPlayerInput(int &row, int &col) {
    while (true) {
        cout << "Player " << currentPlayer << ", enter your move (row col): ";
        cin >> row >> col;
        
        // Input validation
        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input! Please enter two numbers.\n";
            continue;
        }
        
        if (isMoveValid(row, col)) {
            break;
        }
    }
}

// Display current game status
void TicTacToe::displayGameStatus() {
    if (gameOver) {
        if (winner == 'T') {
            cout << "Game Over! It's a TIE!\n";
        } else {
            cout << "Game Over! Player " << winner << " WINS!\n";
        }
    } else {
        cout << "Current Player: " << currentPlayer << "\n";
    }
}

// Check if players want to play again
bool TicTacToe::playAgain() {
    char response;
    cout << "\nDo you want to play again? (Y/N): ";
    cin >> response;
    return (tolower(response) == 'y');
}

// Get the winner
char TicTacToe::getWinner() {
    return winner;
}

// Main game loop
void TicTacToe::playGame() {
    int row, col;
    
    while (!gameOver) {
        displayBoard();
        displayGameStatus();
        
        // Get player input
        getPlayerInput(row, col);
        
        // Make the move
        makeMove(row, col);
        
        // Check for win
        if (checkWin()) {
            gameOver = true;
            winner = currentPlayer;
            displayBoard();
            displayGameStatus();
            break;
        }
        
        // Check for tie
        if (checkTie()) {
            gameOver = true;
            winner = 'T';
            displayBoard();
            displayGameStatus();
            break;
        }
        
        // Switch player
        switchPlayer();
    }
}
