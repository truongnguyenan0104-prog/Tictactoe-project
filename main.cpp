#include <stdlib.h>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    char playerX = 'X', playerO = 'O';
    char currentPlayer = playerX;
    int r = -1, c = -1;
    char board[3][3] = {
        {' ', ' ', ' '},
        {' ', ' ', ' '},
        {' ', ' ', ' '},
    };

    for (int i = 0; i < 9; i++)
    {
        cout << "   |   |   " << endl;
        cout << " " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] << endl;
        cout << "___|___|___" << endl;
        cout << "   |   |   " << endl;
        cout << " " << board[1][0] << " | " << board[1][1] << " | " << board[1][2] << endl;
        cout << "___|___|___" << endl;
        cout << "   |   |   " << endl;
        cout << " " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] << endl;
        cout << "   |   |   " << endl;

        cout << "Player " << currentPlayer << endl;
        cout << "Enter r c for row and column (0-2): ";
        cin >> r >> c;

        if (r < 0 || r > 2 || c < 0 || c > 2 || board[r][c] != ' ')
        {
            cout << "Invalid move. Try again." << endl;
            i--;
            continue;
        }

        board[r][c] = currentPlayer;
        currentPlayer = (currentPlayer == playerX) ? playerO : playerX;

        /// Check for winner
            for (int i = 0; i < 3; i++)
            {
                if (board[i][0] == board[i][1] && board[i][1] == board[i][2] && board[i][0] != ' ')
                {
                    cout << "Player " << board[i][0] << " wins!" << endl;
                    return 0;
                }
                if (board[0][i] == board[1][i] && board[1][i] == board[2][i] && board[0][i] != ' ')
                {
                    cout << "Player " << board[0][i] << " wins!" << endl;
                    return 0;
                }
            }
    }

    return 0;
}