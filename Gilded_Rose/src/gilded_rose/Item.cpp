//
// Created by Ralf on 06.10.2022.
//

// Probably Item should have some methods, too.
// But be aware! Did you read the requirements?
// So do not touch this!

#include "Item.h"

int Item::MIN_QUALITY = 0;
int Item::MAX_QUALITY = 50;

#define EXPIRY_THRESHOLD_ONE 10
#define EXPIRY_THRESHOLD_TWO 5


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
  return this->name== name && 
    this->sellIn == sellIn &&
    this->quality == quality;
}