#include "tictactoe.h"

int main() {
    cout << "================================\n";
    cout << "   WELCOME TO TIC TAC TOE!\n";
    cout << "================================\n";
    cout << "\nGame Rules:\n";
    cout << "1. The board is 3x3 grid with positions 0-2 for rows and columns\n";
    cout << "2. Players take turns marking X and O\n";
    cout << "3. First player to get 3 in a row (horizontal, vertical, or diagonal) wins\n";
    cout << "4. If all 9 squares are filled with no winner, it's a tie\n";
    cout << "\nExample move: enter '0 1' to place in row 0, column 1\n";
    cout << "================================\n\n";
    
    bool wantToPlay = true;
    
    while (wantToPlay) {
        TicTacToe game;
        game.playGame();
        wantToPlay = game.playAgain();
        cout << "\n";
    }
    
    cout << "================================\n";
    cout << "   Thanks for playing! Goodbye!\n";
    cout << "================================\n";
    
    return 0;
}
