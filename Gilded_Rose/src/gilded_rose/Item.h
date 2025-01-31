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


class Item {
protected:

  string name;
  int sellIn;
  int quality;

public:
  Item(const std::string &name, int sellIn, int quality) : name(name), sellIn(sellIn), quality(quality)
  {};
  virtual void updateQuality() = 0;

  friend ostream& operator<<(ostream& os, const Item& item);
  friend bool operator==(const Item &item1, const Item &item2);

  virtual ~Item() = default;


};

#endif // ITEM_H
