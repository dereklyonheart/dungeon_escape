#include "Start.hpp"
#include <iostream>

using std::cin;
using std::cout;
using std::endl;

Start::Start() {
}

Start::~Start() {
}

void Start::enterSpace(Hero* &hero) {
    hero->setLocation(0);
    if(hero->getHasTorch() == 0) {
        cout << endl;
        cout << "Light...you need light..." << endl;
    }
    else {
        cout << endl;
        cout << "You find yourself in a small room. It seems to be underground..." << endl;
        cout << "You are surrounded by damp, mossy stone on all sides, except for a rotting wooden door to your right." << endl;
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
            if (hero->getLocation()!=0) {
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

void Start::searchSpace(Hero* &hero) {
    if(hero->getHasTorch() == 0)
    {
        cout << endl;
        cout << "You search around you in the dark..." << endl;
        cout << "To your horror, you find the remains of what appears to be a human..." << endl;
        cout << "It seems you were not the first person to come here, and apparently they were more prepared than you." << endl;
        cout << "You found a torch!" << endl;
        cout << "You continue to search the body in the better lighting, and find a folded piece of parchment..." << endl;
        cout << "You found a map!" << endl;
        torch = new InventoryItem("Torch",1,1);
        hero->addInventory(torch);
        hero->setHasTorch(1);

        map = new InventoryItem("Map",2,1);
        hero->addInventory(map);
        hero->setHasMap(1);
    }
    else
    {
        cout << endl;
        cout << "You find nothing of interest here..." << endl;
    }
    return;
}

void Start::leaveSpace(Hero* &hero)
{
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
