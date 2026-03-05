#include <iostream>
using namespace std;

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

char player = 'X';

void printBoard() {
    cout << endl;
    cout << " " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] << endl;
    cout << "---+---+---" << endl;
    cout << " " << board[1][0] << " | " << board[1][1] << " | " << board[1][2] << endl;
    cout << "---+---+---" << endl;
    cout << " " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] << endl;
    cout << endl;
}

bool checkWin() {

    // rows
    for(int i=0;i<3;i++) {
        if(board[i][0]==player && board[i][1]==player && board[i][2]==player)
            return true;
    }

    // columns
    for(int i=0;i<3;i++) {
        if(board[0][i]==player && board[1][i]==player && board[2][i]==player)
            return true;
    }

    // diagonals
    if(board[0][0]==player && board[1][1]==player && board[2][2]==player)
        return true;

    if(board[0][2]==player && board[1][1]==player && board[2][0]==player)
        return true;

    return false;
}

bool isDraw() {
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            if(board[i][j] != 'X' && board[i][j] != 'O')
                return false;

    return true;
}

void makeMove(int choice) {

    int row = (choice-1)/3;
    int col = (choice-1)%3;

    if(board[row][col] != 'X' && board[row][col] != 'O')
        board[row][col] = player;
    else {
        cout << "Invalid move! Try again.\n";
        makeMove(choice);
    }
}

void switchPlayer() {
    player = (player == 'X') ? 'O' : 'X';
}

int main() {

    int choice;

    cout << "TIC TAC TOE\n";

    while(true) {

        printBoard();

        cout << "Player " << player << ", enter position (1-9): ";
        cin >> choice;

        if(choice < 1 || choice > 9) {
            cout << "Invalid position!\n";
            continue;
        }

        makeMove(choice);

        if(checkWin()) {
            printBoard();
            cout << "Player " << player << " wins!\n";
            break;
        }

        if(isDraw()) {
            printBoard();
            cout << "Game is a draw!\n";
            break;
        }

        switchPlayer();
    }

    return 0;
}