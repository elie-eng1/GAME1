
#include "WordManager.h"

#include <iostream>
#include <fstream>
#include <cctype>
#include <cstdlib>

using namespace std;

// Load words from the dictionary file
vector<string> loadWords()
{
    vector<string> words;

    ifstream file("words.txt");

    if (!file.is_open())
    {
        cout << "ERROR: Cannot open words.txt!\n";
        return words;
    }

    string word;

    while (file >> word)
    {
        bool valid = true;

        for (int i = 0; i < word.length(); i++)
        {
            if (!isalpha(static_cast<unsigned char>(word[i])))
            {
                valid = false;
                break;
            }

            word[i] = toupper(
                static_cast<unsigned char>(word[i])
            );
        }

        if (valid && word.length() >= 3)
        {
            words.push_back(word);
        }
    }

    file.close();

    return words;
}

// Select a random word
string selectWord(const vector<string>& words)
{
    if (words.empty())
    {
        return "";
    }

    int index = rand() % words.size();

    return words[index];
}
