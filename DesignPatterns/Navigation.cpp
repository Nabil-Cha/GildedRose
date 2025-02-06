#include "Navigation.h"
#include <iostream>


Navigation::Navigation(INavigationStrategy *strategy, DisplayStrategy *displayStrategy)
:strategy( strategy ), display(displayStrategy){
}
void Navigation::init() {
    std::cout << "Welcome to the Simulator of Navigation Devices!" << std::endl;

    strategy->calculateRoute();

    display->display();


}

void Navigation::setStrategy(INavigationStrategy *newstrategy) {
    if(strategy != newstrategy) {
        delete strategy;
        strategy = newstrategy;
    }
}

void Navigation::set_display(DisplayStrategy *strategy) {
    this->display = strategy;
}


Navigation::~Navigation() {
    delete strategy;
}


