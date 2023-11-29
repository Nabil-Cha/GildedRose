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
#include <ostream>

using namespace std;

enum ItemType { LEGENDARY, CONJURED, MATURING, EXPIRING, NORMAL };

class Item {
public:
  string name;
  int sellIn;
  int quality;
  Item(std::string name, int sellIn, int quality) : name(name), sellIn(sellIn), quality(quality)
  {};
  ItemType typeOf() const;

  friend ostream& operator<<(ostream& os, const Item& item);
  friend bool operator==(const Item &item1, const Item &item2);

protected:

};

#endif // ITEM_H
