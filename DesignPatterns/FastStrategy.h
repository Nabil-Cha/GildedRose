#ifndef NAVIFAST_H
#define NAVIFAST_H


#include "INavigationStrategy.h"
#include "Navigation.h"

    class FastStrategy: public INavigationStrategy {
    private:
        void calculateRoute() override;
    };

#endif //NAVIFAST_H
