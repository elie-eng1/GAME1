
#ifndef HANGMAN_H
#define HANGMAN_H

#include <string>
#include <set>

using namespace std;

void displayHangman(int wrongGuesses);

void displayWord(
    const string& word,
    const set<char>& guessed
);

bool checkWin(
    const string& word,
    const set<char>& guessed
);

bool playGame(const string& secretWord);

#endif
