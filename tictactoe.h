#ifndef TICTACTOE_H
#define TICTACTOE_H

#include <iostream>
#include <cctype>
using namespace std;

class TicTacToe {
private:
    char board[3][3];  // 3x3 game board
    char currentPlayer; // 'X' or 'O'
    bool gameOver;
    char winner; // 'X', 'O', or 'T' for tie
    
public:
    // Constructor
    TicTacToe();
    
    // Game functions
    void initializeBoard();
    void displayBoard();
    void playGame();
    bool isMoveValid(int row, int col);
    void makeMove(int row, int col);
    bool checkWin();
    bool checkTie();
    void switchPlayer();
    void getPlayerInput(int &row, int &col);
    void displayGameStatus();
    bool playAgain();
    char getWinner();
};

#endif
