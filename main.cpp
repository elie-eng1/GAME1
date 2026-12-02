
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>

#include "WordManager.h"
#include "GameModes.h"
#include "Score.h"

using namespace std;

int main()
{
    // Initialize random number generator
    srand(static_cast<unsigned int>(time(0)));

    int choice;

    // Initialize scores
    GameScores scores;

    // Load dictionary words
    vector<string> words = loadWords();

    do
    {
        system("cls");

        cout << "\n================================\n";
        cout << "          HANGMAN GAME\n";
        cout << "================================\n";

        cout << "1. Single Player\n";
        cout << "2. Two Players\n";
        cout << "3. View Scores\n";
        cout << "4. Exit\n";

        cout << "\nChoose game mode: ";

        if (!(cin >> choice))
        {
            cout << "\nInvalid input! Enter a number.\n";

            cin.clear();

            cin.ignore(
                numeric_limits<streamsize>::max(),
                '\n'
            );

            system("pause");

            continue;
        }

        switch (choice)
        {
            case 1:

                singlePlayer(words, scores);

                break;

            case 2:

                twoPlayer(scores);

                break;

            case 3:

                viewScore(scores);

                system("pause");

                break;

            case 4:

                cout << "\nThank you for playing Hangman!\n";

                break;

            default:

                cout << "\nInvalid choice! Choose 1-4.\n";

                system("pause");
        }

    } while (choice != 4);

    return 0;
}
