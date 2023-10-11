//
// Created by Ralf on 06.10.2022.
//

// Probably Item should have some methods, too.
// But be aware! Did you read the requirements?
// So do not touch this!

#ifndef ITEM_H
#define ITEM_H

#include <string>
#include <vector>
using namespace std;


class Item {
public:


    Item(std::string name, int sellIn, int quality) : name(name), sellIn(sellIn), quality(quality)
    {};
    
    virtual void update();

    bool equals(std::string name, int sellIn, int quality);

protected:

    static int MIN_QUALITY;
    static int MAX_QUALITY;


    string name;
    int sellIn;
    int quality;


    void changeItemQuality(int changeAmount);

};


// Do not delete this code. You will need it!
class LegendaryItem : public Item {
public:
  LegendaryItem(string name, int sellIn, int quality) : Item(name, sellIn, quality){};
  virtual void update();
};

class ConjuredItem : public Item {
public:
  ConjuredItem(string name, int sellIn, int quality) : Item(name, sellIn, quality){};
  virtual void update();
};

class MaturingItem : public Item {
public:
  MaturingItem(string name, int sellIn, int quality) : Item(name, sellIn, quality){};
  virtual void update();
};

class ExpiringItem : public Item {
public:
  ExpiringItem(string name, int sellIn, int quality) : Item(name, sellIn, quality){};
  virtual void update();
};

#endif // ITEM_H
