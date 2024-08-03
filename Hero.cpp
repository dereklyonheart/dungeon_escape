
#include "Hero.hpp"
#include <iostream>
using std::cout;
using std::cin;
using std::endl;

Hero::Hero() {
    setAttack(0);
    setDefense(0);
    setArmor(0);
    setStrength(100);
    setType("Hero");
    setLifeCount(1);
    setDeath(0);
    setHasTorch(0);
    setHasMap(0);
    setHasNote1(0);
    setHasNote2(0);
    setHasSword(0);
    setHasKey(0);
}

Hero::~Hero(){}

int Hero::getHasTorch() {
    return hasTorch;
}

int Hero::getHasMap() {
    return hasMap;
}

int Hero::getHasNote1() {
    return hasNote1;
}

int Hero::getHasNote2() {
    return hasNote2;
}

int Hero::getHasSword() {
    return hasSword;
}
int Hero::getHasKey() {
    return hasKey;
}

void Hero::setHasTorch(int in) {
    hasTorch = in;
}

void Hero::setHasMap(int in) {
    hasMap = in;
}

void Hero::setHasNote1(int in) {
    hasNote1 = in;
}

void Hero::setHasNote2(int in) {
    hasNote2 = in;
}

void Hero::setHasSword(int in) {
    hasSword = in;
}

void Hero::setHasKey(int in) {
    hasKey = in;
}

void Hero::readMap() {
    if(hasMap == 1) {

        char gameMap[13][24]= {
           //0  1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18  19  20  21  22  23
        {' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ','=','=','=','=',' ',' ',' ',' ',' ',' ',' '},//0
        {' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ','|',' ',' ',' ',' ','|',' ',' ',' ',' ',' ',' '},//1
        {' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ','|',' ',' ',' ',' ','|',' ',' ',' ',' ',' ',' '},//2
        {' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ','|',' ',' ',' ',' ','|',' ',' ',' ',' ',' ',' '},//3
        {' ','=','=','=','=',' ',' ','=','=','=','=',' ',' ','.','.','.','.',' ',' ','=','=','=','=',' '},//4
        {'|',' ',' ',' ',' ',':',':',' ',' ',' ',' ',':',':',' ',' ',' ',' ',':',':',' ',' ',' ',' ','|'},//5
        {'|',' ',' ',' ',' ',':',':',' ',' ',' ',' ',':',':',' ',' ',' ',' ',':',':',' ',' ',' ',' ','|'},//6
        {'|',' ',' ',' ',' ',':',':',' ',' ',' ',' ',':',':',' ',' ',' ',' ',':',':',' ',' ',' ',' ','|'},//7
        {' ','=','=','=','=',' ',' ','.','.','.','.',' ',' ','=','=','=','=',' ',' ','=','=','=','=',' '},//8
        {' ',' ',' ',' ',' ',' ','|',' ',' ',' ',' ',':',':',' ',' ',' ',' ','|',' ',' ',' ',' ',' ',' '},//9
        {' ',' ',' ',' ',' ',' ','|',' ',' ',' ',' ',':',':',' ',' ',' ',' ','|',' ',' ',' ',' ',' ',' '},//10
        {' ',' ',' ',' ',' ',' ','|',' ',' ',' ',' ',':',':',' ',' ',' ',' ','|',' ',' ',' ',' ',' ',' '},//11
        {' ',' ',' ',' ',' ',' ',' ','=','=','=','=',' ',' ','=','=','=','=',' ',' ',' ',' ',' ',' ',' '}};//12
        //possible locations: 2,14 | 6,2->START | 6,8 | 6,14 | 6,20 | 10,8 | 10,14

        switch(location) {
            case 0: {gameMap[6][2] = 'X';} break;
            case 1: {gameMap[6][8] = 'X';} break;
            case 2: {gameMap[10][8] = 'X';} break;
            case 3: {gameMap[6][14] = 'X';} break;
            case 4: {gameMap[10][14] = 'X';} break;
            case 5: {gameMap[6][20] = 'X';} break;
            case 6: {gameMap[2][14] = 'X';} break;
        }

        for(int i=0; i<13; i++) {
            for(int j=0; j<24; j++) {
                cout << gameMap[i][j];
            }
            cout << endl;
        }
    }
    else{}
}

void Hero::viewInventory() {
    for (int i=0; i< inventory.size(); i++)
    {
        string item = inventory.at(i)->getDescription();
        cout << item << endl;
    }
    return;
}

void Hero::addInventory(InventoryItem* &item) {
    inventory.push_back(item);
    return;
}

void Hero::readStats() {
    cout << endl;
    cout << "Attack: " << getAttack() << endl;
    cout << "Defense: " << getDefense() << endl;
    cout << "Armor: " << getArmor() << endl;
    cout << "Vitality: " << getStrength() << endl;
    return;
}

int Hero::runAttack() {
    attackD1 = new Die(6);
    attackD2 = new Die(6);

    int attackDmg = attackD1->rollDie() + attackD2->rollDie() + getAttack();
    delete attackD1;
    delete attackD2;
    return attackDmg;
}

int Hero::runDefense(int attackDamage) {
    defenseD1 = new Die(6);
    defenseD2 = new Die(6);
    int defenseRoll = defenseD1->rollDie() + defenseD2->rollDie() + getDefense();
    int damage = defenseRoll + getArmor() - attackDamage;
    return damage;

    if((getStrength()<=0)&&(getLifeCount()==1)) {
        setLifeCount(getLifeCount()-1);
        setDeath(1);
        delete defenseD1;
        delete defenseD2;
        return damage*-1;
    }
    else if (getStrength()<=0) {
        setLifeCount(getLifeCount()-1);
        delete defenseD1;
        delete defenseD2;
        return damage*-1;
    }
    else {
        delete defenseD1;
        delete defenseD2;
        return damage*-1;
    }
}
