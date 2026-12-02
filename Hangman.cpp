
#include "Hangman.h"

#include <iostream>
#include <cctype>
#include <cstdlib>

using namespace std;

// Display Hangman figure
void displayHangman(int wrongGuesses)
{
    cout << "\n";

    cout << " +---+\n";
    cout << " |   |\n";

    if (wrongGuesses >= 1)
        cout << " O   |\n";
    else
        cout << "     |\n";

    cout << (wrongGuesses >= 3 ? "/" : " ");
    cout << (wrongGuesses >= 2 ? "|" : " ");
    cout << (wrongGuesses >= 4 ? "\\" : " ");
    cout << "  |\n";

    cout << (wrongGuesses >= 5 ? "/" : " ");
    cout << " ";
    cout << (wrongGuesses >= 6 ? "\\" : " ");
    cout << "  |\n";

    cout << "     |\n";
    cout << "*********\n";
}

// Display secret word with hidden letters
void displayWord(
    const string& word,
    const set<char>& guessed
)
{
    cout << "\nSecret word: ";

    for (int i = 0; i < word.length(); i++)
    {
        if (guessed.count(word[i]))
            cout << word[i] << " ";
        else
            cout << "_ ";
    }

    cout << endl;
}

// Check whether the player has won
bool checkWin(
    const string& word,
    const set<char>& guessed
)
{
    for (int i = 0; i < word.length(); i++)
    {
        if (!guessed.count(word[i]))
        {
            return false;
        }
    }

    return true;
}

// Main Hangman game engine
bool playGame(const string& secretWord)
{
    set<char> guessedLetters;

    int wrongGuesses = 0;

    const int MAX_ATTEMPTS = 6;

    string input;
    char guess;

    while (wrongGuesses < MAX_ATTEMPTS &&
           !checkWin(secretWord, guessedLetters))
    {
        system("cls");

        displayHangman(wrongGuesses);

        displayWord(secretWord, guessedLetters);

        cout << "\nAttempts remaining: "
             << MAX_ATTEMPTS - wrongGuesses << endl;

        cout << "\nEnter a letter: ";

        cin >> input;

        // Validate input
        if (input.length() != 1 ||
            !isalpha(static_cast<unsigned char>(input[0])))
        {
            cout << "\nEnter only one alphabet letter!\n";
            system("pause");
            continue;
        }

        guess = toupper(
            static_cast<unsigned char>(input[0])
        );

        // Check duplicate guesses
        if (guessedLetters.count(guess))
        {
            cout << "\nYou already guessed this letter!\n";
            system("pause");
            continue;
        }

        guessedLetters.insert(guess);

        // Check whether the letter exists
        if (secretWord.find(guess) != string::npos)
        {
            cout << "\nCorrect guess!\n";
        }
        else
        {
            wrongGuesses++;

            cout << "\nWrong guess!\n";
        }

        system("pause");
    }

    system("cls");

    displayHangman(wrongGuesses);

    displayWord(secretWord, guessedLetters);

    if (checkWin(secretWord, guessedLetters))
    {
        cout << "\nCONGRATULATIONS! YOU WON!\n";

        cout << "The word was: "
             << secretWord << endl;

        return true;
    }

    cout << "\nGAME OVER!\n";

    cout << "The word was: "
         << secretWord << endl;

    return false;
}
