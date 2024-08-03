
#include "Space4.hpp"
#include <iostream>

using std::cin;
using std::cout;
using std::endl;

Space4::Space4() {

}

Space4::~Space4() {

}

void Space4::enterSpace(Hero* &hero)
{
    hero->setLocation(4);
    if(hero->getHasTorch() == 0) {
        cout << endl;
        cout << "Light...you need light..." << endl;
    }
    else {
        cout << endl;
        cout << "You enter a new room and see the ultimate terror...my unfinished project..." << endl;
        cout << "Sorry..." << endl;
    }
    while(1) {
        cout << endl;
        cout << "What would you like to do?" << endl;
        cout << "1. Search Space" << endl;
        cout << "2. Leave Space" << endl;
        cout << "3. View Inventory" << endl;
        cout << "4. View Map" << endl;
        cout << "5. View Stats" << endl;
        int userInput = inputValidation(1,5);

        if(userInput == 1) {
            searchSpace(hero);
        }
        else if (userInput == 2) {
            leaveSpace(hero);
            if (hero->getLocation()!=4) {
                return;
            }else{}
        }
        else if (userInput == 3) {
            hero->viewInventory();
        }
        else if ((userInput ==4) && (hero->getHasMap()==1)) {
            hero->readMap();
        }
        else if(userInput==4) {
            cout << "You don't have a map...are you feeling okay?" << endl;
        }
        else if(userInput==5) {
            hero->readStats();
        }
    }


}

void Space4::searchSpace(Hero* &hero) {
    if(hero->getHasTorch() == 0) {
        cout << endl;
        cout << "You search around you in the dark..." << endl;
        cout << "If this keeps up, you will get hopelessly lost" << endl;
    }
    else {
        cout << endl;
        cout << "You find nothing but shame..." << endl;
    }
    return;
}

void Space4::leaveSpace(Hero* &hero) {
    cout << endl;
    cout << "What would you like to do?" << endl;
    cout << "1. Move up" << endl;
    cout << "2. Move down" << endl;
    cout << "3. Move right" << endl;
    cout << "4. Move left" << endl;
    cout << "5. Cancel" << endl;
    int userInput = inputValidation(1,5);

    if(userInput == 1 && upLink != NULL)
    {
        upLink->enterSpace(hero);
    }
    else if (userInput == 2 && downLink != NULL)
    {
        downLink->enterSpace(hero);
    }
    else if (userInput == 3 && rightLink != NULL)
    {
        rightLink->enterSpace(hero);
    }
    else if (userInput ==4 && leftLink != NULL)
    {
        leftLink->enterSpace(hero);
    }
    else if (userInput ==5)
    {
        return;
    }
    else
    {
        cout << endl;
        cout << "Can't move there." << endl;
    }
}
