#include <iostream>
using namespace std;

char board[3][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'}
};

char currentPlayer = 'X';

// Display Board
void displayBoard() {

    cout << "\n";

    for (int i = 0; i < 3; i++) {

        cout << " ";

        for (int j = 0; j < 3; j++) {

            cout << board[i][j];

            if (j < 2)
                cout << " | ";
        }

        cout << endl;

        if (i < 2)
            cout << "---|---|---" << endl;
    }

    cout << "\n";
}

// Check Win
bool checkWin() {

    // Rows
    for (int i = 0; i < 3; i++) {

        if (board[i][0] == currentPlayer &&
            board[i][1] == currentPlayer &&
            board[i][2] == currentPlayer)
            return true;
    }

    // Columns
    for (int i = 0; i < 3; i++) {

        if (board[0][i] == currentPlayer &&
            board[1][i] == currentPlayer &&
            board[2][i] == currentPlayer)
            return true;
    }

    // Diagonals
    if (board[0][0] == currentPlayer &&
        board[1][1] == currentPlayer &&
        board[2][2] == currentPlayer)
        return true;

    if (board[0][2] == currentPlayer &&
        board[1][1] == currentPlayer &&
        board[2][0] == currentPlayer)
        return true;

    return false;
}

// Check Draw
bool checkDraw() {

    for (int i = 0; i < 3; i++) {

        for (int j = 0; j < 3; j++) {

            if (board[i][j] != 'X' &&
                board[i][j] != 'O')
                return false;
        }
    }

    return true;
}

// Player Move
void playerMove() {

    int choice;
    bool validMove = false;

    while (!validMove) {

        cout << "Player " << currentPlayer
             << ", Enter position (1-9): ";

        cin >> choice;

        switch (choice) {

        case 1:
            if (board[0][0] == '1') {
                board[0][0] = currentPlayer;
                validMove = true;
            }
            break;

        case 2:
            if (board[0][1] == '2') {
                board[0][1] = currentPlayer;
                validMove = true;
            }
            break;

        case 3:
            if (board[0][2] == '3') {
                board[0][2] = currentPlayer;
                validMove = true;
            }
            break;

        case 4:
            if (board[1][0] == '4') {
                board[1][0] = currentPlayer;
                validMove = true;
            }
            break;

        case 5:
            if (board[1][1] == '5') {
                board[1][1] = currentPlayer;
                validMove = true;
            }
            break;

        case 6:
            if (board[1][2] == '6') {
                board[1][2] = currentPlayer;
                validMove = true;
            }
            break;

        case 7:
            if (board[2][0] == '7') {
                board[2][0] = currentPlayer;
                validMove = true;
            }
            break;

        case 8:
            if (board[2][1] == '8') {
                board[2][1] = currentPlayer;
                validMove = true;
            }
            break;

        case 9:
            if (board[2][2] == '9') {
                board[2][2] = currentPlayer;
                validMove = true;
            }
            break;

        default:
            cout << "\nInvalid Move! Try Again.\n";
        }

        if (!validMove)
            cout << "\nPosition already taken or invalid!\n";
    }
}

// Change Player
void changePlayer() {

    if (currentPlayer == 'X')
        currentPlayer = 'O';
    else
        currentPlayer = 'X';
}

// Reset Board
void resetBoard() {

    char value = '1';

    for (int i = 0; i < 3; i++) {

        for (int j = 0; j < 3; j++) {

            board[i][j] = value++;
        }
    }

    currentPlayer = 'X';
}

// Main Function
int main() {

    char replay;

    do {

        resetBoard();

        bool gameOver = false;

        while (!gameOver) {

            displayBoard();

            playerMove();

            if (checkWin()) {

                displayBoard();

                cout << "🎉 Player "
                     << currentPlayer
                     << " Wins!\n";

                gameOver = true;
            }

            else if (checkDraw()) {

                displayBoard();

                cout << "🤝 Match Draw!\n";

                gameOver = true;
            }

            else {

                changePlayer();
            }
        }

        cout << "\nDo you want to play again? (y/n): ";
        cin >> replay;

    } while (replay == 'y' || replay == 'Y');

    cout << "\nThanks for playing!\n";

    return 0;
}
