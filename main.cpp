#include <iostream>

using namespace std;

char board[3][3];

void initializeBoard()
{
    char num = '1';

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            board[i][j] = num++;
        }
    }
}

void displayBoard()
{
    cout << "\n";

    for(int i = 0; i < 3; i++)
    {
        cout << " ";

        for(int j = 0; j < 3; j++)
        {
            cout << board[i][j];

            if(j < 2)
                cout << " | ";
        }

        cout << endl;

        if(i < 2)
            cout << "---|---|---" << endl;
    }

    cout << endl;
}

bool checkWin()
{
    for(int i = 0; i < 3; i++)
    {
        if(board[i][0] == board[i][1] &&
           board[i][1] == board[i][2])
            return true;

        if(board[0][i] == board[1][i] &&
           board[1][i] == board[2][i])
            return true;
    }

    if(board[0][0] == board[1][1] &&
       board[1][1] == board[2][2])
        return true;

    if(board[0][2] == board[1][1] &&
       board[1][1] == board[2][0])
        return true;

    return false;
}

bool isDraw()
{
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            if(board[i][j] != 'X' &&
               board[i][j] != 'O')
                return false;
        }
    }

    return true;
}

void makeMove(char player)
{
    int choice;

    cout << "\nPlayer " << player
         << ", Enter Position (1-9): ";

    cin >> choice;

    char pos = choice + '0';

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            if(board[i][j] == pos)
            {
                board[i][j] = player;
                return;
            }
        }
    }

    cout << "\nInvalid Move! Try Again.\n";

    makeMove(player);
}

int main()
{
    char replay;

    do
    {
        initializeBoard();

        char currentPlayer = 'X';

        while(true)
        {
            displayBoard();

            makeMove(currentPlayer);

            if(checkWin())
            {
                displayBoard();

                cout << "\nPlayer "
                     << currentPlayer
                     << " Wins!\n";

                break;
            }

            if(isDraw())
            {
                displayBoard();

                cout << "\nGame Draw!\n";

                break;
            }

            if(currentPlayer == 'X')
                currentPlayer = 'O';
            else
                currentPlayer = 'X';
        }

        cout << "\nPlay Again? (Y/N): ";
        cin >> replay;

    } while(replay == 'Y' || replay == 'y');

    cout << "\nThank You For Playing!\n";

    return 0;
}