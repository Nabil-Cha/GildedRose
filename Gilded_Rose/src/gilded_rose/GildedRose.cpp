#include "GildedRose.h"


constexpr int MAX_QUALITY = 50;
constexpr int BACKSTAGE_PASS_THRESHOLD_10= 10;
constexpr int  BACKSTAGE_PASS_THRESHOLD_5= 5;

GildedRose::GildedRose(vector<shared_ptr<Item>> & items) : items(items)
{}

GildedRose::~GildedRose() {
  for (auto & item : items) {
    item.reset();
  }
}

std::shared_ptr<Item> GildedRose::createItem(const string &name, int sellIn, int quality) {
  return make_shared<Item>(name, sellIn, quality);
}



void GildedRose::updateQuality() const{
    for (auto &item : items) {
        // Determine the type of item
        ItemType type = item->typeOf();

        // LEGENDARY items (e.g., "Sulfuras") don't change in quality or sellIn, so skip them
        if (type == LEGENDARY) {
            continue;
        }

        // Update sellIn for all non-legendary items
        updateSellIn(item);

        // Apply quality update based on item type
        if (type == MATURING) {
            // Aged Brie type
            updateAgedBrieQuality(item);
        }
        else if (type == EXPIRING) {
            // Backstage passes type
            updateBackstagePassQuality(item);
        }
        else if (type == CONJURED) {
            // Conjured items type
            updateConjuredItemQuality(item);
        }
        else if (type == NORMAL) {
            // Regular items type
            updateRegularItemQuality(item);
        }
    }
}



// Updates quality for regular items (non-Aged Brie, non-Backstage passes)
void GildedRose::updateRegularItemQuality(const std::shared_ptr<Item> &item) {
    if (item->quality > 0) {
        item->quality--;
        if(item->sellIn < 0 && item->quality > 0) {
            item->quality--;

        }
    }
}



// Updates quality for Aged Brie, increasing it +1 as it ages
void GildedRose::updateAgedBrieQuality(const std::shared_ptr<Item> &item) {
    if (item->quality < MAX_QUALITY) {
        item->quality+=1;
    }if(item->sellIn < 0 && item->quality < MAX_QUALITY) {
        item->quality += 1;
    }
}

//conjured items lose their quality twice as fast as regular items
void GildedRose::updateConjuredItemQuality(const std::shared_ptr<Item> &item) {
    if (item->quality > 0) {
        item->quality -= 2;  // Degrade twice as fast
        if (item->sellIn < 0 && item->quality > 0) {
            item->quality -= 2;
        }
        if (item->quality < 0) {
            item->quality = 0;
        }
    }
}

// Updates quality for Backstage passes based on remaining sell-in days
void GildedRose::updateBackstagePassQuality(const std::shared_ptr<Item> &item) {
    if (item->quality < MAX_QUALITY) {
        item->quality += 1;
        if (item->sellIn < BACKSTAGE_PASS_THRESHOLD_10 && item->quality < MAX_QUALITY) {
            item->quality += 1;
        }
        if (item->sellIn < BACKSTAGE_PASS_THRESHOLD_5 && item->quality < MAX_QUALITY) {
            item->quality += 1;
        }
    }
    // Nach Ablaufdatum wertlos
    if (item->sellIn < 0) {
        item->quality = 0;
    }
}



// Decrements the sell-in value
void GildedRose::updateSellIn(const std::shared_ptr<Item> &item) {
    item->sellIn-=1;
}