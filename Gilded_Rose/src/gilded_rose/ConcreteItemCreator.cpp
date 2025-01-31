//
// Created by ritan on 30.01.2025.
//

#include "ConcreteItemCreator.h"


shared_ptr<Item> ConcreteItemCreator::createItem(const string &name, int sellIn, int quality) const {
    if (name == "Sulfuras, Hand of Ragnaros") {
        return make_shared<LegendaryItem>(name, sellIn, quality);
    } else if (name == "Aged Brie") {
        return make_shared<MaturingItem>(name, sellIn, quality);
    } else if (name == "Backstage passes to a TAFKAL80ETC concert") {
        return make_shared<ExpiringItem>(name, sellIn, quality);
    } else if (name.find("Conjured") != string::npos) {
        return make_shared<ConjuredItem>(name, sellIn, quality);
    } else {
        return make_shared<RegularItem>(name, sellIn, quality);  // Fallback for regular items
    }
}
 