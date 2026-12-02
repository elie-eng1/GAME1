
#include "GameModes.h"
#include "WordManager.h"
#include "Hangman.h"

#include <iostream>
#include <string>
#include <cctype>
#include <limits>
#include <cstdlib>

using namespace std;

// ===============================
// SINGLE PLAYER MODE
// ===============================

void singlePlayer(
    const vector<string>& words,
    GameScores& scores
)
{
    if (words.empty())
    {
        cout << "\nNo dictionary words available!\n";
        return;
    }

    string secretWord = selectWord(words);

    cout << "\n================================\n";
    cout << "         SINGLE PLAYER\n";
    cout << "================================\n";

    cout << "The computer has selected a word.\n";
    cout << "Try to discover it!\n";

    system("pause");

    if (playGame(secretWord))
    {
        scores.singleWins++;
    }
    else
    {
        scores.singleLosses++;
    }
}

// ===============================
// TWO PLAYER MODE
// ===============================

void twoPlayer(GameScores& scores)
{
    string secretWord;

    cout << "\n================================\n";
    cout << "          TWO PLAYERS\n";
    cout << "================================\n";

    cout << "\nPLAYER A: Enter a secret word: ";

    cin >> secretWord;

    // Validate secret word
    bool valid = true;

    if (secretWord.length() < 3)
    {
        valid = false;
    }

    for (int i = 0; i < secretWord.length(); i++)
    {
        if (!isalpha(
            static_cast<unsigned char>(secretWord[i])))
        {
            valid = false;
            break;
        }

        secretWord[i] = toupper(
            static_cast<unsigned char>(secretWord[i])
        );
    }

    if (!valid)
    {
        cout << "\nInvalid word! Use at least "
             << "3 alphabet letters.\n";

        system("pause");

        return;
    }

    // Allow Player B to prepare
    cout << "\nSecret word saved!";
    cout << "\nPlayer B, get ready!\n";

    cout << "Press ENTER to continue...";

    cin.ignore(
        numeric_limits<streamsize>::max(), '\n'
    );

    cin.get();

    system("cls");

    cout << "\n*********************************\n";
    cout << "       PLAYER B'S TURN\n";
    cout << "*********************************\n";

    cout << "Guess the secret word!\n";

    if (playGame(secretWord))
    {
        cout << "\nPLAYER B WINS!\n";

        scores.playerBWins++;
    }
    else
    {
        cout << "\nPLAYER A WINS!\n";

        scores.playerAWins++;
    }

    system("pause");
}
