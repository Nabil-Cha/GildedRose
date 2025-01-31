//
// Created by ritan on 27.01.2025.
//
#include "ItemTypes.h"

constexpr int MAX_QUALITY = 50;
constexpr int BACKSTAGE_PASS_THRESHOLD_10= 10;
constexpr int  BACKSTAGE_PASS_THRESHOLD_5= 5;



void MaturingItem::updateQuality() {
    if (quality < MAX_QUALITY) {
        quality++;
    }
    sellIn--;

    if (sellIn < 0 && quality < MAX_QUALITY) {
        quality++;
    }
}

void ConjuredItem::updateQuality() {
    if (quality > 0) {
        quality -= 2;
    }
    sellIn--;

    if (sellIn < 0 && quality > 0) {
        quality -= 2;
    }

    if (quality < 0) {
        quality = 0;
    }
}




void LegendaryItem::updateQuality() {
    //never expires
}

void ExpiringItem::updateQuality() {
    if (sellIn > BACKSTAGE_PASS_THRESHOLD_10) {
        quality++;
    } else if (sellIn > BACKSTAGE_PASS_THRESHOLD_5) {
        quality += 2;
    } else if (sellIn > 0) {
        quality += 3;
    } else {
        quality = 0;
    }

    if (quality > MAX_QUALITY) {
        quality = MAX_QUALITY;
    }
    sellIn--;
}


void RegularItem::updateQuality() {
    if (quality > 0) {
        quality--;
    }
    sellIn--;

    if (sellIn < 0 && quality > 0) {
        quality--;
    }
}


