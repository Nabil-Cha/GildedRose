#include <iostream>

#include "Displaystrategy2D.h"
#include "Displaystrategy3D.h"
#include "Displaystrategy.h"
#include "Navigation.h"
#include "EconomicStrategy.h"
#include "FastStrategy.h"
#include "ScenicStrategy.h"

int main() {
    Displaystrategy2D* strat_2D = new Displaystrategy2D();

    DisplayStrategy3D* strat_3D = new DisplayStrategy3D();

    INavigationStrategy* fastStr = new FastStrategy();
    Navigation navigator(fastStr,strat_2D);
    navigator.init();

    ScenicStrategy* scenic = new ScenicStrategy();
    navigator.setStrategy(scenic);
    navigator.init();

    EconomicStrategy* ec = new EconomicStrategy();
    navigator.setStrategy(ec);
    navigator.set_display(strat_3D);
    navigator.init();




    delete fastStr;
    delete scenic;
    delete ec;

    return 0;
}
