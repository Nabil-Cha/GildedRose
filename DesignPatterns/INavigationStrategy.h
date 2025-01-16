//
// Created by ritan on 15.01.2025.
//

#ifndef INAVIGATIONSTRATEGY_H
#define INAVIGATIONSTRATEGY_H

class INavigationStrategy {

public:
    virtual void calculateRoute() = 0;//virtual method
    virtual ~INavigationStrategy() = default; //virtual destructor

};

#endif //INAVIGATIONSTRATEGY_H
