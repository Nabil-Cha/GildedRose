#ifndef NAVISCENIC_H
#define NAVISCENIC_H

#include "INavigationStrategy.h"
#include "Navigation.h"

class ScenicStrategy: public INavigationStrategy {
private:
    void calculateRoute() override;
};



#endif //NAVISCENIC_H
