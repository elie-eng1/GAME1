
#include "Score.h"

#include <iostream>

using namespace std;

void viewScore(const GameScores& scores)
{
    cout << "\n         *************\n";
    cout << "           GAME SCORES\n";
    cout << "_________________________________\n";

    cout << "\nSINGLE PLAYER:\n";

    cout << "Games won: "
         << scores.singleWins << endl;

    cout << "Games lost: "
         << scores.singleLosses << endl;

    cout << "\nTWO PLAYERS:\n";

    cout << "Player A wins: "
         << scores.playerAWins << endl;

    cout << "Player B wins: "
         << scores.playerBWins << endl;

    cout << "================================\n";
}
