//
// Created by ritan on 30.01.2025.
//

#ifndef CONCRETEITEMCREATOR_H
#define CONCRETEITEMCREATOR_H
#include "ItemCreator.h"
#include "Item.h"
#include "ItemTypes.h"

class ConcreteItemCreator: public ItemCreator {
    public:
    shared_ptr<Item> createItem(const string& name, int sellIn, int quality) const override;
};



#endif //CONCRETEITEMCREATOR_H
