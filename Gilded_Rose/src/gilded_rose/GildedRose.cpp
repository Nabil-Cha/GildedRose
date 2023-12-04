#include "GildedRose.h"
#include <memory>

const std::string AGED_BRIE = "Aged Brie";
const std::string BACKSTAGE_PASSES_TO_A_TAFKAL80ETC_CONCERT = "Backstage passes to a TAFKAL80ETC concert";
const std::string SULFURAS_HAND_OF_RAGNAROS = "Sulfuras, Hand of Ragnaros";
const std::string CONJURED_MANA_CAKE = "Conjured Mana Cake";



GildedRose::GildedRose(vector<shared_ptr<Item>> & items) : items(items)
{}

GildedRose::~GildedRose() {
  for (auto & item : items) {
    item.reset();
  }
}

std::shared_ptr<Item> GildedRose::createItem(string name, int sellIn, int quality) const {
  if (name == AGED_BRIE) {
    return make_shared<MaturingItem>(name,sellIn,quality);
  }
  if (name == BACKSTAGE_PASSES_TO_A_TAFKAL80ETC_CONCERT) {
    return make_shared<ExpiringItem>(name,sellIn,quality);
  }
  if (name == SULFURAS_HAND_OF_RAGNAROS) {
    return make_shared<LegendaryItem>(name,sellIn,quality);
  }
  if (name == CONJURED_MANA_CAKE) {
    return make_shared<ConjuredItem>(name,sellIn,quality);
  }
  return make_shared<Item>(name, sellIn, quality);
}


void GildedRose::updateQuality()
{
    for (auto & item : items) {
        item->update();
    }
}



    
