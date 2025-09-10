#include "game.hpp"
using namespace std;

int main()
{
    bool newGame;
    char playOrQuit;

    printMainWindow();

PlayOrQuitChoice:
    cout << "Choice: ";
    cin >> playOrQuit;

    while (playOrQuit != 'a' && playOrQuit != 'b')
    {
        cout << "please choose a valid choice" << endl;
        goto PlayOrQuitChoice;
    }
    newGame = playOrQuit == 'a' ? 1 : 0;

    while (newGame)
    {
        initializeBoard();
        player1 = 0;
        plays = 0;

        while (true)
        {
            if (plays == 9)
            {
                cout << "Draw" << endl;
                newGame = playAgain();
                break;
            }
            switchPlayer();
            printBoard();
            if (player1)
                cout << "Player 1 turn : ";
            else
                cout << "Player 2 turn : ";

            short choice;
            cin >> choice;

            assignValue(choice);
            if (!isWinner(choice))
                continue;

            printBoard();

            string player = player1 ? "Player 1" : "Player 2";
            cout << player << " Won !!!" << endl;

            newGame = playAgain();
            break;
        }
    }
}