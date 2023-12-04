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
  return make_shared<Item>(name, sellIn, quality);
}


void GildedRose::updateQuality()
{
    for (int i = 0; i < items.size(); i++)
    {
        if (items[i]->name != "Aged Brie" && items[i]->name != "Backstage passes to a TAFKAL80ETC concert")
        {
            if (items[i]->quality > 0)
            {
                if (items[i]->name != "Sulfuras, Hand of Ragnaros")
                {
                    items[i]->quality = items[i]->quality - 1;
                }
            }
        }
        else
        {
            if (items[i]->quality < 50)
            {
                items[i]->quality = items[i]->quality + 1;

                if (items[i]->name == "Backstage passes to a TAFKAL80ETC concert")
                {
                    if (items[i]->sellIn < 11)
                    {
                        if (items[i]->quality < 50)
                        {
                            items[i]->quality = items[i]->quality + 1;
                        }
                    }

                    if (items[i]->sellIn < 6)
                    {
                        if (items[i]->quality < 50)
                        {
                            items[i]->quality = items[i]->quality + 1;
                        }
                    }
                }
            }
        }

        if (items[i]->name != "Sulfuras, Hand of Ragnaros")
        {
            items[i]->sellIn = items[i]->sellIn - 1;
        }

        if (items[i]->sellIn < 0)
        {
            if (items[i]->name != "Aged Brie")
            {
                if (items[i]->name != "Backstage passes to a TAFKAL80ETC concert")
                {
                    if (items[i]->quality > 0)
                    {
                        if (items[i]->name != "Sulfuras, Hand of Ragnaros")
                        {
                            items[i]->quality = items[i]->quality - 1;
                        }
                    }
                }
                else
                {
                    items[i]->quality = items[i]->quality - items[i]->quality;
                }
            }
            else
            {
                if (items[i]->quality < 50)
                {
                    items[i]->quality = items[i]->quality + 1;
                }
            }
        }
    }
}


    
