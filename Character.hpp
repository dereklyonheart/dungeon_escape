#ifndef CHARACTER_HPP
#define CHARACTER_HPP
#include <vector>
#include <string>


using std::string;
using std::vector;

class Character
{
    protected:
        int attack;
        int defense;
        int armor;
        int strength;
        string type;
        int lifecount;
        int dead;


    public:
        int location;

        Character();
        virtual ~Character();
        Character(int arm, int str, string typ, int lct);
        int getAttack();
        int getDefense();
        int getArmor();
        int getStrength();
        string getType();
        int getLifeCount();
        int getDeath();
        int getLocation();
        void setAttack(int att);
        void setDefense(int def);
        void setArmor(int arm);
        void setStrength(int str);
        void setType(string typ);
        void setLifeCount(int lct);
        void setDeath(int ded);
        void setLocation(int loc);

        virtual int runAttack() = 0;
        virtual int runDefense(int attackDamage) = 0;


};
#endif // CHARACTER_HPP
