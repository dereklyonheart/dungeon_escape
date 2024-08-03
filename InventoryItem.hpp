
#ifndef INVENTORYITEM_HPP
#define INVENTORYITEM_HPP

#include <string>


using std::string;

class InventoryItem
{
    private:
        string description;
        int itemType;
        int hasItem;

    public:
        InventoryItem(string desc, int typ, int has);
        string getDescription();
};




#endif // INVENTORYITEM_HPP
