
#ifndef SCORE_H
#define SCORE_H

struct GameScores
{
    int singleWins;
    int singleLosses;

    int playerAWins;
    int playerBWins;

    GameScores()
    {
        singleWins = 0;
        singleLosses = 0;
        playerAWins = 0;
        playerBWins = 0;
    }
};

void viewScore(const GameScores& scores);

#endif
