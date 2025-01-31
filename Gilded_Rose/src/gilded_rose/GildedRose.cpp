#include "GildedRose.h"

#include "ConcreteItemCreator.h"
#include "ItemCreator.h"


GildedRose::GildedRose(vector<shared_ptr<Item>> & items) : items(items) {
}


shared_ptr<Item> GildedRose::createItem(const string &name,int sellIn, int quality) {

  ConcreteItemCreator itemCreator;

  return itemCreator.createItem(name,sellIn,quality);
}


GildedRose::~GildedRose() {
  for (auto & item : items) {
    item.reset();
  }
}


void GildedRose::updateQuality() {
  for (auto &item : items) {
    item->updateQuality();
  }
}


