#include "Hero.hpp"
#include "inputValidation.hpp"
#include "InventoryItem.hpp"
#include <random>

#ifndef SPACE_HPP
#define SPACE_HPP

class Space
{
    protected:
        Space* upLink;
        Space* downLink;
        Space* rightLink;
        Space* leftLink;
        Character* hero;
        Character* boss;
        InventoryItem* torch;
        InventoryItem* map;
        InventoryItem* key;
        InventoryItem* hint1;
        InventoryItem* hint2;
        InventoryItem* sword;

    public:
        Space();
        virtual ~Space();

        Space* getUp();
        Space* getDown();
        Space* getLeft();
        Space* getRight();

        void setUp(Space* up);
        void setDown(Space* down);
        void setLeft(Space* left);
        void setRight(Space* right);

        virtual void enterSpace(Hero* &hero)=0;
        virtual void searchSpace(Hero* &hero)=0;
        virtual void leaveSpace(Hero* &hero)=0;
};

#endif // SPACE_HPP
