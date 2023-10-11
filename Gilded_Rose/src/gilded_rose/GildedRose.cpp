#include "GildedRose.h"


const std::string AGED_BRIE = "Aged Brie";
const std::string BACKSTAGE_PASSES_TO_A_TAFKAL80ETC_CONCERT = "Backstage passes to a TAFKAL80ETC concert";
const std::string SULFURAS_HAND_OF_RAGNAROS = "Sulfuras, Hand of Ragnaros";
const std::string CONJURED_MANA_CAKE = "Conjured Mana Cake";



GildedRose::GildedRose(vector<Item*> & items) : items(items)
{}

GildedRose::~GildedRose() {
  for (auto & item : items) {
    delete item;
  }
}

Item* GildedRose::createItem(string name, int sellIn, int quality) const {
  if (name == AGED_BRIE) {
    return new MaturingItem(name,sellIn,quality);
  }
  if (name == BACKSTAGE_PASSES_TO_A_TAFKAL80ETC_CONCERT) {
    return new ExpiringItem(name,sellIn,quality);
  }
  if (name == SULFURAS_HAND_OF_RAGNAROS) {
    return new LegendaryItem(name,sellIn,quality);
  }
  if (name == CONJURED_MANA_CAKE) {
    return new ConjuredItem(name,sellIn,quality);
  }
  return new Item(name, sellIn, quality);
}


void GildedRose::updateQuality()
{
    for (auto & item : items) {
        item->update();
    }
}



    
