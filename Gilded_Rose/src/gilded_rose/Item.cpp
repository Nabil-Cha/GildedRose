//
// Created by Ralf on 06.10.2022.
//

// Probably Item should have some methods, too.
// But be aware! Did you read the requirements?
// So do not touch this!

#include "Item.h"
#include "ItemTypes.h"

ostream& operator<<(ostream& s, const Item &item) {
    s << item.name << ", " << item.sellIn << ", " << item.quality;
    return s;
}



bool operator==(const Item &item1, const Item &item2) {
    return item1.name == item2.name &&
           item1.sellIn == item2.sellIn &&
           item1.quality == item2.quality;
}


