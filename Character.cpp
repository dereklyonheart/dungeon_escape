#include "Character.hpp"
#include <iostream>

using std::cin;
using std::cout;
using std::endl;

Character::Character(){}

Character::Character(int arm, int str, string typ, int lct)
{
    setAttack(0);
    setDefense(0);
    setArmor(0);
    setStrength(0);
    setType("empty");
    setLifeCount(0);
    setDeath(0);
    setLocation(0);
}

Character::~Character()= default;

int Character::getAttack()
{
    return attack;
}

int Character::getDefense()
{
    return defense;
}

int Character::getArmor()
{
    return armor;
}

int Character::getStrength()
{
    return strength;
}

string Character::getType()
{
    return type;
}


int Character::getLifeCount()
{
    return lifecount;
}

int Character::getDeath()
{
    return dead;
}

int Character::getLocation()
{
    return location;
}


void Character::setAttack(int att)
{
    attack = att;
}

void Character::setDefense(int def)
{
    defense = def;
}

void Character::setArmor(int arm)
{
    armor = arm;
}

void Character::setStrength(int str)
{
    strength = str;
}

void Character::setType(string typ)
{
    type = typ;
}


void Character::setLifeCount(int lct)
{
    lifecount = lct;
}

void Character::setDeath(int ded)
{
    dead = ded;
}

void Character::setLocation(int loc)
{
    location = loc;
}

