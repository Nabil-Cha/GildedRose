//
// Created by ritan on 30.01.2025.
//

#ifndef ITEMCREATOR_H
#define ITEMCREATOR_H
#include <memory>
#include "Item.h"

class ItemCreator {
    public:
    virtual std::shared_ptr<Item> createItem(const string&, int, int) const = 0;
    virtual ~ItemCreator() = default;

}
;

#endif //ITEMCREATOR_H
