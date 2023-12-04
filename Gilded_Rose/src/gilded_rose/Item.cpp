//
// Created by Ralf on 06.10.2022.
//

// Probably Item should have some methods, too.
// But be aware! Did you read the requirements?
// So do not touch this!

#include "Item.h"
#include <ostream>

int Item::MIN_QUALITY = 0;
int Item::MAX_QUALITY = 50;

#define EXPIRY_THRESHOLD_ONE 10
#define EXPIRY_THRESHOLD_TWO 5

ostream& operator<<(ostream& s, const Item &item) {
  s << item.name << ", " << item.sellIn << ", " << item.quality;
  return s;
}


void Item::changeItemQuality(int amount) {
  quality += amount;
  if (quality < MIN_QUALITY) {
      quality = MIN_QUALITY;
  }
  if (quality > MAX_QUALITY) {
      quality = MAX_QUALITY;
  }
}

void Item::update() {
    sellIn--;
    int changeQuality = -1;
    if (sellIn < 0) {
        changeQuality--;
    }
    changeItemQuality(changeQuality);
}


void LegendaryItem::update() {
}

void MaturingItem::update() {
  sellIn--;
  changeItemQuality(sellIn < 0 ? 2 : 1);
}

void ExpiringItem::update() {
  sellIn--;
  int changeQualityAmount = 1;
  if (sellIn < EXPIRY_THRESHOLD_ONE) {
      changeQualityAmount++;
  }
  if (sellIn < EXPIRY_THRESHOLD_TWO) {
      changeQualityAmount++;
  }
  if (sellIn < 0) {
      changeQualityAmount = -quality;
  }
  changeItemQuality(changeQualityAmount);      
}

void ConjuredItem::update() {
  sellIn--;
  changeItemQuality(sellIn < 0 ? -4 : -2);
}

bool Item::equals(const std::string name, int sellIn, int quality) {
  return *this == Item(name,sellIn,quality);
}

bool operator==(const Item &item1, const Item &item2) {
  return item1.name == item2.name &&
    item1.sellIn == item2.sellIn &&
    item1.quality == item2.quality;
}

