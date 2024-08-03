#include "Game.hpp"
#include <cstdlib>
#include <iostream>

using std::cin;
using std::cout;
using std::endl;

Game::Game(){}

void Game::generateDungeon()   {

    start = new Start();
    one = new Space1();
    two = new Space2();
    three = new Space3();
    four = new Space4();
    five = new Space5();
    six = new Space6();

    start->setLeft(NULL);
    start->setDown(NULL);
    start->setUp(NULL);
    start->setRight(one);

    one->setLeft(start);
    one->setDown(two); //WAS two, NULL for test
    one->setUp(NULL);
    one->setRight(three); //WAS three, NULL for test

    two->setLeft(NULL);
    two->setDown(NULL);
    two->setUp(one);
    two->setRight(four);

    three->setLeft(one);
    three->setDown(NULL);
    three->setUp(six);
    three->setRight(five);

    four->setLeft(two);
    four->setDown(NULL);
    four->setUp(NULL);
    four->setRight(NULL);

    five->setLeft(three);
    five->setDown(NULL);
    five->setUp(NULL);
    five->setRight(NULL);

    six->setLeft(NULL);
    six->setDown(three);
    six->setUp(NULL);
    six->setRight(NULL);

}

void Game::startGame(Hero* h) {
    hero = h;
    start->enterSpace(hero);
    return;
}


