#include <iostream>

#include "Navigation.h"
#include "EconomicStrategy.h"
#include "FastStrategy.h"
#include "ScenicStrategy.h"

int main() {
    //NaviFast c;
    //NaviScenic c;
    //NaviEconomic c;
   // c.init();

    INavigationStrategy* fastStr = new FastStrategy();
    Navigation navigator(fastStr);
    navigator.init();

    ScenicStrategy* scenic = new ScenicStrategy();
    navigator.setStrategy(scenic);
    navigator.init();

    EconomicStrategy* ec = new EconomicStrategy();
    navigator.setStrategy(ec);
    navigator.init();

    delete fastStr;
    delete scenic;
    delete ec;

    return 0;
}
