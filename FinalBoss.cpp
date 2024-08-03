
#include "FinalBoss.hpp"
#include <iostream>
using std::cout;
using std::cin;
using std::endl;
FinalBoss::FinalBoss()
{
    setArmor(0);
    setStrength(12);
    setType("FinalBoss");
    setLifeCount(1);
    setDeath(0);
}

FinalBoss::~FinalBoss(){}

int FinalBoss::runAttack()
{
    attackD1 = new Die(6);
    attackD2 = new Die(6);

    int attackDmg = attackD1->rollDie() + attackD2->rollDie();
    setAttack(attackDmg);
    delete attackD1;
    delete attackD2;
    return attackDmg;
}

int FinalBoss::runDefense(int attackDamage)
{
    defenseD1 = new Die(6);
    defenseD2 = new Die(6);
    int defenseRoll = defenseD1->rollDie() + defenseD2->rollDie();
    setDefense(defenseRoll);
    int damage = defenseRoll + getArmor() - attackDamage;
    if(damage<0)
    {
        setStrength(getStrength() + damage);
    }
    else
    {
        damage = 0;
    }

    if((getStrength()<=0)&&(getLifeCount()==1))
    {
        setLifeCount(getLifeCount()-1);
        setDeath(1);
        delete defenseD1;
        delete defenseD2;
        return damage*-1;
    }
    else if (getStrength()<=0)
    {
        setLifeCount(getLifeCount()-1);
        delete defenseD1;
        delete defenseD2;
        return damage*-1;
    }
    else
    {
        delete defenseD1;
        delete defenseD2;
        return damage*-1;
    }
}

