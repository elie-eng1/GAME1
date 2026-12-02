
#ifndef GAMEMODES_H
#define GAMEMODES_H

#include <vector>
#include <string>

#include "Score.h"

using namespace std;

void singlePlayer(
    const vector<string>& words,
    GameScores& scores
);

void twoPlayer(GameScores& scores);

#endif
