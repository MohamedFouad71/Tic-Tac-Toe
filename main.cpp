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

        while (true)
        {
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

            cout << "Do you want to play again? (y / n) : ";

            char retry;
            cin >> retry;

            while (retry != 'y' && retry != 'n')
            {
                cout << "Invalid choice, use lowercase letters" << endl;
                cin >> retry;
            }

            newGame = retry == 'y' ? 1 : 0;

            break;
        }
    }
}