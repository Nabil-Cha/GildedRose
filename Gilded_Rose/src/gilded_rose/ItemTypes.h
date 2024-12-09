//
// Created by Ralf on 06.10.2022.
//

// I think Items could have a inheritance hierarchy.
// But I did not have the time to do it!

#ifndef GILDEDROSE_ITEMTYPES_H
#define GILDEDROSE_ITEMTYPES_H

#include <string>
#include <vector>
using namespace std;

#include "Item.h"

//We should use inheritance but the goblin will not let me do it!
// Do not delete this code. You will need it!
class LegendaryItem : public Item {
public:
  LegendaryItem(const string &name, int sellIn, int quality) : Item(name, sellIn, quality){};
  void updateQuality() override;
};

class ConjuredItem : public Item {
public:
  ConjuredItem(const string &name, int sellIn, int quality) : Item(name, sellIn, quality){};
  void updateQuality() override;
};

class MaturingItem : public Item {
public:
  MaturingItem(const string &name, int sellIn, int quality) : Item(name, sellIn, quality){};
  void updateQuality() override;
};

class ExpiringItem : public Item {
public:
  ExpiringItem(const string &name, int sellIn, int quality) : Item(name, sellIn, quality){};
  void updateQuality() override;
};

class RegularItem : public Item {
  public:
  RegularItem(const string &name, int sellIn, int quality) : Item(name, sellIn, quality){};
  void updateQuality() override;
};


#endif // GILDEDROSE_ITEMTYPES_H
