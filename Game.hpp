
#include "Hero.hpp"
#include "Space.hpp"
#include "Start.hpp"
#include "Space1.hpp"
#include "Space2.hpp"
#include "Space3.hpp"
#include "Space4.hpp"
#include "Space5.hpp"
#include "Space6.hpp"

#ifndef GAME_HPP
#define GAME_HPP

class Game
{
private:
    Space* start;
    Space* one;
    Space* two;
    Space* three;
    Space* four;
    Space* five;
    Space* six;
    Hero* hero;


public:
    Game();
    void generateDungeon();
    void startGame(Hero* h);

};


#endif // GAME_HPP
