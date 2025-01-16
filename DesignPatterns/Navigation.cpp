#include "Navigation.h"
#include <iostream>


Navigation::Navigation(INavigationStrategy *strategy)
:strategy( strategy ){
}
void Navigation::init() {
    std::cout << "Welcome to the Simulator of Navigation Devices!" << std::endl;

    strategy->calculateRoute();


}

void Navigation::setStrategy(INavigationStrategy *newstrategy) {
    if(strategy != newstrategy) {
        delete strategy;
        strategy = newstrategy;
    }
}

Navigation::~Navigation() {
    delete strategy;
}


