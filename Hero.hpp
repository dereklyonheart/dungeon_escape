#ifndef HERO_HPP
#define HERO_HPP
#include "Character.hpp"
#include "Die.hpp"
#include "InventoryItem.hpp"

using std::vector;

class Hero : public Character
{
    private:
        Die* attackD1;
        Die* attackD2;
        Die* defenseD1;
        Die* defenseD2;

        int hasTorch;
        int hasMap;
        int hasNote1;
        int hasNote2;
        int hasSword;
        int hasKey;

        vector<InventoryItem*> inventory;

    public:
        Hero();
        ~Hero();

        int runAttack();
        int runDefense(int attackDamage);

        // getters for Hero attributes
        int getHasTorch();
        int getHasMap();
        int getHasNote1();
        int getHasNote2();
        int getHasSword();
        int getHasKey();

        // setters for Hero attributes
        void setHasTorch(int in);
        void setHasMap(int in);
        void setHasNote1(int in);
        void setHasNote2(int in);
        void setHasSword(int in);
        void setHasKey(int in);

        // inventory methods
        void addInventory(InventoryItem* &item);
        void viewInventory();

        // read stats
        void readStats();

        // reading methods
        void readMap();
        void readNote1();
        void readNote2();
};


#endif // HERO_HPP

