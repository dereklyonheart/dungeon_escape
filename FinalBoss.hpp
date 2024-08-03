#ifndef FINALBOSS_HPP
#define FINALBOSS_HPP
#include "Character.hpp"
#include "Die.hpp"

class FinalBoss : public Character
{
    private:
        Die* attackD1;
        Die* attackD2;
        Die* defenseD1;
        Die* defenseD2;

    public:
        FinalBoss();
        ~FinalBoss();
        int runAttack();
        int runDefense(int attackDamage);
};

#endif
