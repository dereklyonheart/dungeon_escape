#include "InventoryItem.hpp"


InventoryItem::InventoryItem(string desc, int typ, int has)
{
    description = desc;
    itemType = typ;
    hasItem = has;
}

string InventoryItem::getDescription()
{
    return description;
}
