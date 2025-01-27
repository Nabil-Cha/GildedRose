#include "GildedRose.h"



GildedRose::GildedRose(vector<shared_ptr<Item>> & items) : items(items)
{}

GildedRose::~GildedRose() {
  for (auto & item : items) {
    item.reset();
  }
}

std::shared_ptr<Item> GildedRose::createItem(const string &name, int sellIn, int quality) {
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



void GildedRose::updateQuality() {
  for (auto &item : items) {
    item->updateQuality();
  }
}


