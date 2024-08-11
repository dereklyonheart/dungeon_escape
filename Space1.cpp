
#include "Space1.hpp"
#include <iostream>
#include <thread>
#include <chrono>

using std::cin;
using std::cout;
using std::endl;
using std::this_thread::sleep_for;
using std::chrono::seconds;
using std::numeric_limits;
using std::streamsize;


Space1::Space1() {
    setFoundArmor(0);
    setFoundSecretRoom(0);
    setFirstVisit(0);
}

Space1::~Space1() {

}


void Space1::enterSpace(Hero* &hero) {
    hero->setLocation(1);
    if(hero->getHasTorch() == 0) {
        cout << endl;
        cout << "Light...you need light..." << endl;
    }
    else {
        hero->setStrength(hero->getStrength() - 1 );
        cout << endl;
        cout << "You enter a hallway. The arched walls all around you seem to be crumbling." << endl;
        cout << endl;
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
            if (hero->getLocation()!=1) {
                return;
            }
        }
        else if (userInput == 3) {
            hero->viewInventory();
        }
        else if ((userInput ==4) && (hero->getHasMap()==1)) {
            hero->readMap();
            if (getFoundSecretRoom() == 0) {
                cout << "You study the map and begin to doubt it. It shows a chamber below, but you see none." << endl;
            }
            if (getFirstVisit() == 0) {
                setFirstVisit(1);
                cout << "To your bewilderment, as you are about to give up on the map, a haphazard cross fades into existence on the parchment on one of the chambers. First bright crimson then fading to the sickly color of dried blood." << endl;
            }
        }
        else if(userInput==4) {
            cout << "You don't have a map...are you feeling okay?" << endl;
        }
        else if(userInput==5) {
            hero->readStats();
        }
    }
}

void Space1::searchSpace(Hero* &hero) {
    if(hero->getHasTorch()==0) {
        cout << endl;
        cout << "You search around you in the dark..." << endl;
        cout << "If this keeps up, you will get hopelessly lost" << endl;
    }
    else if(getFoundArmor() == 0){
        cout << endl;
        cout << "You find the remains of what once looked like a soldier." << endl;
        cout << "His appearance is strange, he is wearing a style of armor you've never seen before." << endl;
        cout << "You feel the heft of the plate in your hands. It is old, but the steel is strong." << endl;
        cout << "You begin to take the armor, anything to feel safe. As you disturb this man's cruel resting place, you feel a small vial in his pocket." << endl;
        cout << "It begins to glow very slightly, a deep crimson color. You have no idea what this is, and yet, you pull the cork from the vial and begin to drink it..." << endl;
        cout << endl;
        cout << "Armor +10" << endl;
        cout << "Vitality +20" << endl;
        hero->setArmor(hero->getArmor()+10);
        hero->setStrength(hero->getStrength()+20);
        setFoundArmor(1);
    }
    else if (getFoundArmor() == 1 && getFoundSecretRoom() == 0) {
        int randNum = rand();
        double result = static_cast<double>(randNum) / static_cast<double>(RAND_MAX);
        if (result < 0.4) {
            setFoundSecretRoom(1);
            cout << endl;
            cout << "A draft sweeps the room, nearly extinguishing your flame as air rushes towards the crumbling wall to your right." << endl;
            cout << "You draw near as you see the shadows of your torch dance past the gaps of the crumbling wall." << endl;
            cout << ". ";
            sleep_for(seconds(1));
            cout << ". ";
            sleep_for(seconds(1));
            cout << ". ";
            sleep_for(seconds(1));
            cout << "**CRACK!**" << endl;
            cout << "White hot agony sears across your skull. Then pitch black as your vision fails you. Thoughts give way to panic. You begin to slip out of consciousness..." << endl;
            cout << "It feels like the ground is moving beneath you...until a surge of adrenaline returns your senses. The ground IS MOVING!" << endl;
            cout << "Your weight has collapsed part of the floor you were standing on, the adjacent stone of the arched wall piles on top of you." << endl;
            cout << "You begin to slide into the opening. You claw at the ground but your strength still has not returned..." << endl;
            cout << "You resign yourself to your fate as slide into the abyss. " << endl;
            cout << "10 feet? " << endl;
            cout << "20 feet? " << endl;
            cout << "You slam hard into the ground, but rather than fatal stone you feel something brittle snap and crunch beneath you." << endl;
            cout << "Searing pain shoots through your leg but you quickly realize it is not broken. A rusty blade has pierced your thigh. You pull it out with wincing breath." << endl;
            cout << "The gash is deep, but glancing. It is not fatal, but will fester if left untreated too long." << endl;
            cout << "You fumble around until you find your torch and relight it. You see the pile of discarded bones and armor that saved your life." << endl;
            cout << "You grip the hard-won blade tightly...a creature's breath reverberates along the chamber. Tricks of the mind cannot be blamed any longer..." << endl;
            cout << endl;
            cout << "-15 Vitality" << endl;
            cout << "+5 Attack" << endl;
            hero->setAttack(hero->getAttack()+5);
            hero->setStrength(hero->getStrength()-15);
            downLink->enterSpace(hero);

        }
        else {
            cout << "The rush of dopanine wanes...you find nothing else." << endl;
            cout << "...But the low rumble of a creature drawing breath..." << endl;
        }
    }
    else {

        cout << "The rush of dopanine wanes...you find nothing else." << endl;
        cout << "...But the low rumble of a creature drawing breath..." << endl;
    }
    return;
}

void Space1::leaveSpace(Hero* &hero) {
    cout << endl;
    cout << "What would you like to do?" << endl;
    cout << "1. Move up" << endl;
    cout << "2. Move down" << endl;
    cout << "3. Move right" << endl;
    cout << "4. Move left" << endl;
    cout << "5. Cancel" << endl;
    int userInput = inputValidation(1,5);

    if(userInput == 1 && upLink != NULL) {
        cout << endl;
        cout << "You leave in a hurry, scared what else you might find..." << endl;
        upLink->enterSpace(hero);
    }
    else if (userInput == 2 && downLink != NULL && getFoundSecretRoom() == 1) {
        downLink->enterSpace(hero);
    }
    else if (userInput == 3 && rightLink != NULL) {
        cout << endl;
        cout << "You leave in a hurry, scared what else you might find..." << endl;
        rightLink->enterSpace(hero);
    }
    else if (userInput ==4 && leftLink != NULL) {
        cout << endl;
        cout << "You leave in a hurry, scared what else you might find..." << endl;
        leftLink->enterSpace(hero);
    }
    else if (userInput ==5) {
        return;
    }
    else {
        cout << endl;
        cout << "Can't move there." << endl;
    }
}
