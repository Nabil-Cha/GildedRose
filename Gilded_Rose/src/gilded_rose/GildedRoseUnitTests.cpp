#include <gtest/gtest.h>

#include "GildedRose.h"
#include "Item.h"

// #define TEST_CONJURED_ITEMS


std::string compareAndReportDifference(Item *item, const std::string name, int sellIn, int quality) {
  if (item->equals(name, sellIn, quality)) {
    return "";
  }
  std::ostringstream result;
  result << "Item " << *item << " not equal to " << name << ", " << sellIn << ", " << quality;
  return result.str();
}


TEST(GildedRoseTest, Day01) {
  vector<Item*> items;
  GildedRose G(items);

  items.push_back(G.createItem("+5 Dexterity Vest", 10, 20));
  items.push_back(G.createItem("Aged Brie", 2, 0));
  items.push_back(G.createItem("Elixir of the Mongoose", 5, 7));
  items.push_back(G.createItem("Sulfuras, Hand of Ragnaros", 0, 80));
  items.push_back(G.createItem("Sulfuras, Hand of Ragnaros", -1, 80));
  items.push_back(G.createItem("Backstage passes to a TAFKAL80ETC concert", 15, 20));
  items.push_back(G.createItem("Backstage passes to a TAFKAL80ETC concert", 10, 49));
  items.push_back(G.createItem("Backstage passes to a TAFKAL80ETC concert", 5, 49));

  G.updateQuality();
  std::string s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[0], "+5 Dexterity Vest",9,19)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[1],"Aged Brie",1,1)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[2],"Elixir of the Mongoose",4,6)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[3],"Sulfuras, Hand of Ragnaros",0,80)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[4],"Sulfuras, Hand of Ragnaros", -1, 80)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[5],"Backstage passes to a TAFKAL80ETC concert", 14, 21)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[6],"Backstage passes to a TAFKAL80ETC concert", 9, 50)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[7],"Backstage passes to a TAFKAL80ETC concert", 4, 50)) == "") << s;

}

TEST(GildedRoseTest, Day02) {
  vector<Item*> items;
  GildedRose G(items);

  items.push_back(G.createItem("+5 Dexterity Vest", 10, 20));
  items.push_back(G.createItem("Aged Brie", 2, 0));
  items.push_back(G.createItem("Elixir of the Mongoose", 5, 7));
  items.push_back(G.createItem("Sulfuras, Hand of Ragnaros", 0, 80));
  items.push_back(G.createItem("Sulfuras, Hand of Ragnaros", -1, 80));
  items.push_back(G.createItem("Backstage passes to a TAFKAL80ETC concert", 15, 20));
  items.push_back(G.createItem("Backstage passes to a TAFKAL80ETC concert", 10, 49));
  items.push_back(G.createItem("Backstage passes to a TAFKAL80ETC concert", 5, 49));

  G.updateQuality();
  G.updateQuality();

  std::string s;

  EXPECT_TRUE( (s = compareAndReportDifference(G.items[0], "+5 Dexterity Vest",8,18)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[1],"Aged Brie",0,2)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[2],"Elixir of the Mongoose",3,5)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[3],"Sulfuras, Hand of Ragnaros",0,80)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[4],"Sulfuras, Hand of Ragnaros", -1, 80)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[5],"Backstage passes to a TAFKAL80ETC concert", 13, 22)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[6],"Backstage passes to a TAFKAL80ETC concert", 8, 50)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[7],"Backstage passes to a TAFKAL80ETC concert", 3, 50)) == "") << s;


}

TEST(GildedRoseTest, Day05) {
  const int NO_OF_DAYS =5;

  vector<Item*> items;
  GildedRose G(items);

  items.push_back(G.createItem("+5 Dexterity Vest", 10, 20));
  items.push_back(G.createItem("Aged Brie", 2, 0));
  items.push_back(G.createItem("Elixir of the Mongoose", 5, 7));
  items.push_back(G.createItem("Sulfuras, Hand of Ragnaros", 0, 80));
  items.push_back(G.createItem("Sulfuras, Hand of Ragnaros", -1, 80));
  items.push_back(G.createItem("Backstage passes to a TAFKAL80ETC concert", 15, 20));
  items.push_back(G.createItem("Backstage passes to a TAFKAL80ETC concert", 10, 49));
  items.push_back(G.createItem("Backstage passes to a TAFKAL80ETC concert", 5, 49));

  for (int i=1; i<=NO_OF_DAYS;i++) {
    G.updateQuality();
  }

  std::string s;

  EXPECT_TRUE( (s = compareAndReportDifference(G.items[0], "+5 Dexterity Vest",5,15)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[1],"Aged Brie",-3,8)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[2],"Elixir of the Mongoose",0,2)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[3],"Sulfuras, Hand of Ragnaros",0,80)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[4],"Sulfuras, Hand of Ragnaros", -1, 80)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[5],"Backstage passes to a TAFKAL80ETC concert", 10, 25)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[6],"Backstage passes to a TAFKAL80ETC concert", 5, 50)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[7],"Backstage passes to a TAFKAL80ETC concert", 0, 50)) == "") << s;

}

TEST(GildedRoseTest, Day20) {
  const int NO_OF_DAYS =20;

  vector<Item*> items;
  GildedRose G(items);

  items.push_back(G.createItem("+5 Dexterity Vest", 10, 20));
  items.push_back(G.createItem("Aged Brie", 2, 0));
  items.push_back(G.createItem("Elixir of the Mongoose", 5, 7));
  items.push_back(G.createItem("Sulfuras, Hand of Ragnaros", 0, 80));
  items.push_back(G.createItem("Sulfuras, Hand of Ragnaros", -1, 80));
  items.push_back(G.createItem("Backstage passes to a TAFKAL80ETC concert", 15, 20));
  items.push_back(G.createItem("Backstage passes to a TAFKAL80ETC concert", 10, 49));
  items.push_back(G.createItem("Backstage passes to a TAFKAL80ETC concert", 5, 49));

  for (int i=1; i<=NO_OF_DAYS;i++) {
    G.updateQuality();
  }

  std::string s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[0], "+5 Dexterity Vest",-10,0)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[1],"Aged Brie",-18,38)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[2],"Elixir of the Mongoose",-15,0)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[3],"Sulfuras, Hand of Ragnaros",0,80)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[4],"Sulfuras, Hand of Ragnaros", -1, 80)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[5],"Backstage passes to a TAFKAL80ETC concert", -5, 0)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[6],"Backstage passes to a TAFKAL80ETC concert", -10, 0)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[7],"Backstage passes to a TAFKAL80ETC concert", -15, 0)) == "") << s;

}

TEST(GildedRoseTest, Day30) {
  const int NO_OF_DAYS =30;

  vector<Item*> items;
  GildedRose G(items);

  items.push_back(G.createItem("+5 Dexterity Vest", 10, 20));
  items.push_back(G.createItem("Aged Brie", 2, 0));
  items.push_back(G.createItem("Elixir of the Mongoose", 5, 7));
  items.push_back(G.createItem("Sulfuras, Hand of Ragnaros", 0, 80));
  items.push_back(G.createItem("Sulfuras, Hand of Ragnaros", -1, 80));
  items.push_back(G.createItem("Backstage passes to a TAFKAL80ETC concert", 15, 20));
  items.push_back(G.createItem("Backstage passes to a TAFKAL80ETC concert", 10, 49));
  items.push_back(G.createItem("Backstage passes to a TAFKAL80ETC concert", 5, 49));

  for (int i=1; i<=NO_OF_DAYS;i++) {
    G.updateQuality();
  }

  std::string s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[0], "+5 Dexterity Vest",-20,0)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[1],"Aged Brie",-28,50)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[2],"Elixir of the Mongoose",-25,0)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[3],"Sulfuras, Hand of Ragnaros",0,80)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[4],"Sulfuras, Hand of Ragnaros", -1, 80)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[5],"Backstage passes to a TAFKAL80ETC concert", -15, 0)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[6],"Backstage passes to a TAFKAL80ETC concert", -20, 0)) == "") << s;
  EXPECT_TRUE( (s= compareAndReportDifference(G.items[7],"Backstage passes to a TAFKAL80ETC concert", -25, 0)) == "") << s;


}

TEST(GildedRoseTest, MaturingItemLimitTests) {
  vector<Item*> items;
  GildedRose G(items);

  items.push_back(G.createItem("Aged Brie", 0, 49));
  items.push_back(G.createItem("Aged Brie", 0, 50));
  items.push_back(G.createItem("Aged Brie", 1, 49));
  items.push_back(G.createItem("Aged Brie", 1, 50));
  items.push_back(G.createItem("Aged Brie", -1, 49));
  items.push_back(G.createItem("Aged Brie", -1, 50));

  G.updateQuality();

  std::string s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[0], "Aged Brie",-1,50)) == "") << s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[1], "Aged Brie",-1,50)) == "") << s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[2], "Aged Brie",0,50)) == "") << s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[3], "Aged Brie",0,50)) == "") << s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[4], "Aged Brie",-2,50)) == "") << s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[5], "Aged Brie",-2,50)) == "") << s;

}

TEST(GildedRoseTest, ExpiringQuality) {
  vector<Item*> items;
  GildedRose G(items);

  items.push_back(G.createItem("Normal", 1, 10));
  items.push_back(G.createItem("Normal", 0, 10));
  items.push_back(G.createItem("Normal", -1, 10));
  items.push_back(G.createItem("Aged Brie", 1, 10));
  items.push_back(G.createItem("Aged Brie", 0, 10));
  items.push_back(G.createItem("Aged Brie", -1, 10));

  G.updateQuality();

  std::string s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[0], "Normal",0,9)) == "") << s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[1], "Normal",-1,8)) == "") << s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[2], "Normal",-2,8)) == "") << s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[3], "Aged Brie",0,11)) == "") << s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[4], "Aged Brie",-1,12)) == "") << s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[5], "Aged Brie",-2,12)) == "") << s;

}



#ifdef TEST_CONJURED_ITEMS

TEST(NewConjuredItemsTest, Day01) {
  const int NO_OF_DAYS = 1;

  vector<Item*> items;
  GildedRose G(items);

  items.push_back(G.createItem("Conjured Mana Cake", 3, 6));

  for (int i = 1; i <= NO_OF_DAYS; i++) {
    G.updateQuality();
  }
  cout << "\"Conjured\" items degrade in Quality twice as fast as normal items";

  std::string s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[0],"Conjured Mana Cake",2,4)) == "") << s;
}

TEST(NewConjuredItemsTest, Day02) {
  const int NO_OF_DAYS = 2;

  vector<Item*> items;
  GildedRose G(items);

  items.push_back(G.createItem("Conjured Mana Cake", 3, 6));

  for (int i = 1; i <= NO_OF_DAYS; i++) {
    G.updateQuality();
  }

  std::string s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[0],"Conjured Mana Cake",1,2)) == "") << s;
}

TEST(NewConjuredItemsTest, Day05) {
  const int NO_OF_DAYS = 5;

  vector<Item*> items;
  GildedRose G(items);

  items.push_back(G.createItem("Conjured Mana Cake", 3, 6));

  for (int i = 1; i <= NO_OF_DAYS; i++) {
    G.updateQuality();
  }

  std::string s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[0],"Conjured Mana Cake",-2,0)) == "") << s;

}

TEST(NewConjuredItemsTest, Day20) {
  const int NO_OF_DAYS = 20;

  vector<Item*> items;
  GildedRose G(items);

  items.push_back(G.createItem("Conjured Mana Cake", 3, 6));

  for (int i = 1; i <= NO_OF_DAYS; i++) {
    G.updateQuality();
  }
  std::string s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[0],"Conjured Mana Cake",-17,0)) == "") << s;
}

TEST(NewConjuredItemsTest, Day30) {
  const int NO_OF_DAYS = 30;

  vector<Item*> items;
  GildedRose G(items);

  items.push_back(G.createItem("Conjured Mana Cake", 3, 6));

  for (int i = 1; i <= NO_OF_DAYS; i++) {
    G.updateQuality();
  }

  std::string s;
  EXPECT_TRUE( (s = compareAndReportDifference(G.items[0],"Conjured Mana Cake",-27,0)) == "") << s;
}
#endif
