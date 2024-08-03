#include <iostream>
#include <random>
#include <ctime>
#include <cstdlib>
#include "Space.hpp"
#include "Game.hpp"
#include "inputValidation.hpp"
#include "Character.hpp"
#include "Hero.hpp"

using namespace std;

int main()
{
    srand(time(NULL));

    Game g;
    g.generateDungeon();
    Hero* h = new Hero();

    while(1)
        {
            int userInput;
            cout << endl;
            cout << "Welcome to Dungeon Escape, Please choose an option:" << endl;
            cout << "1. Play" << endl;
            cout << "2. Exit" << endl;
            userInput = inputValidation(1,2);

            if(userInput == 2)
            {
                return 0;
            }
            else
            {
                cout << endl;
                cout << "You awake in a dark space. As your senses begin to return, you feel the cold stone on the ground you lie..." << endl;
                cout << endl;
                cout << "You struggle to recall how you got there without luck...you look around the room..." << endl;
                cout << "It's no use, you can't see a thing, but, very faintly you hear something that sounds like breathing." << endl;
                cout << "You consider calling out for help, but instinct stops you...there's something not right about this place." << endl;
                cout << "It feels almost as if the strength is leaving your body, you feel weaker with each passing second." << endl;
                cout << "One thing is very clear, you must get out before it's too late, but if only you could see..." << endl;
                g.startGame(h);

            }
        }




    return 0;
}
