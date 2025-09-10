#include "game.hpp"

bool player1 = 1;
short plays = 0;

array<array<int, 3>, 3> board;
void printMainWindow()
{
    cout << endl
         << "##########################################################" << endl
         << "###################### Tic Tac Toe #######################" << endl
         << "##########################################################" << endl
         << "#                                                        #" << endl
         << "#                      a. Play                           #" << endl
         << "#                      b. quit                           #" << endl
         << "#                                                        #" << endl
         << "##########################################################" << endl
         << "##########################################################" << endl
         << endl;
}

void initializeBoard()
{
    for (size_t i = 0; i < 3; i++)
        for (size_t j = 0; j < 3; j++)
            board.at(i).at(j) = 3 * i + j + 1;
}

void printBoard()
{

    cout << endl;
    for (size_t i = 0; i < 3; i++)
    {
        cout << "|  ";
        for (size_t j = 0; j < 3; j++)
        {
            if (board.at(i).at(j) == 0)
                cout << "X";
            else if (board.at(i).at(j) == -1)
                cout << "O";
            else
                cout << board.at(i).at(j);

            cout << "  ";
        }

        cout << "|" << endl;
        if (i < 2)
            cout << "|           |" << endl;
    }
    cout << endl;
}

void switchPlayer()
{
    player1 = !player1;
}

void assignValue(short &choice)
{
    int row = (choice - 1) / 3;
    int column = (choice - 1) % 3;

    while (board.at(row).at(column) < 1)
    {
        cout << "Already assigned, choice: ";
        cin >> choice;
        row = (choice - 1) / 3;
        column = (choice - 1) % 3;
    }
    board.at(row).at(column) = player1 ? 0 : -1; // 0 for x and -1 for o
    plays++;
}

bool isWinner(int choice)
{
    int row = (choice - 1) / 3;
    int column = (choice - 1) % 3;
    int flag = player1 ? 0 : -1;

    for (size_t i = 0; i < 3; i++)
    {
        if (board.at(i).at(column) != flag)
            break;

        if (i == 2)
            return true;
    }

    for (size_t i = 0; i < 3; i++)
    {
        if (board.at(row).at(i) != flag)
            break;

        if (i == 2)
            return true;
    }
    // Check diagonals
    if (choice % 4 == 1)
    {
        for (size_t i = 0; i < 3; i++)
        {
            if (board.at(i).at(i) != flag)
                break;

            if (i == 2)
                return true;
        }
    }

    switch (choice)
    {
    case 3:
    case 5:
    case 7:
    {
        for (size_t i = 0; i < 3; i++)
        {
            if (board.at(2 - i).at(i) != flag)
                break;
            if (i == 2)
                return true;
        }
    }
    default:
        break;
    }

    return false;
}

bool playAgain()
{
    cout << "Do you want to play again? (y / n) : ";

    char retry;
    cin >> retry;

    while (retry != 'y' && retry != 'n')
    {
        cout << "Invalid choice, use lowercase letters" << endl;
        cin >> retry;
    }

    return retry == 'y' ? 1 : 0;
}