#ifndef GILDEDROSE_H
#define GILDEDROSE_H
#include "Item.h"
#include <memory>
#include <string>
#include <vector>
#include "ItemTypes.h"

using namespace std;

class GildedRose {
public:
    vector<shared_ptr<Item>> &items;

    explicit GildedRose(vector<shared_ptr<Item>> &items);
    static shared_ptr<Item> createItem(const string &, int, int);
    void updateQuality();

    virtual ~GildedRose();
};
#endif // GILDEDROSE_H