#ifndef GILDEDROSE_H
#define GILDEDROSE_H
#include "Item.h"
#include <memory>
#include <string>
#include <vector>

using namespace std;

class GildedRose {
public:
    vector<shared_ptr<Item>> &items;

    explicit GildedRose(vector<shared_ptr<Item>> &items);
    static shared_ptr<Item> createItem(const string &, int, int);
    void updateQuality() const;
    static void updateRegularItemQuality(const shared_ptr<Item> &item);
    static void updateAgedBrieQuality(const shared_ptr<Item> &item);
    static void updateBackstagePassQuality(const shared_ptr<Item> &item);
    static void updateConjuredItemQuality(const std::shared_ptr<Item> &item);
    static void updateSellIn(const shared_ptr<Item> &item) ;
    virtual ~GildedRose();
};
#endif // GILDEDROSE_H
