#include <string>
#include <vector>
#include <memory>
#include "Item.h"

using namespace std;

class GildedRose
{
public:
    vector<shared_ptr<Item>> & items;
    GildedRose(vector<shared_ptr<Item>> & items);
    shared_ptr<Item> createItem(string,int,int) const;
    void updateQuality();
    virtual ~GildedRose();

};
