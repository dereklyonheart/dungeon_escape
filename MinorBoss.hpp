#ifndef MINORBOSS_HPP
#define MINORBOSS_HPP
#include "Character.hpp"
#include "Die.hpp"

class MinorBoss : public Character
{
    private:
        Die* attackD1;
        Die* attackD2;
        Die* defenseD1;
        Die* defenseD2;

    public:
        MinorBoss();
        ~MinorBoss();
        int runAttack();
        int runDefense(int attackDamage);
};

#endif // MINORBOSS_HPP
