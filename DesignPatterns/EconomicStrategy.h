#ifndef NAVIECONOMIC_H
#define NAVIECONOMIC_H


#include "INavigationStrategy.h"
#include "Navigation.h"

class EconomicStrategy: public INavigationStrategy {
public:
    void calculateRoute() override;
};


#endif //NAVIECONOMIC_H
