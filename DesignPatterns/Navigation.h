#ifndef NAVIGATION_H
#define NAVIGATION_H

#include "INavigationStrategy.h"
#include "DisplayStrategy.h"
class Navigation {
public:
    explicit Navigation(INavigationStrategy* strategy,DisplayStrategy* display_strategy);
    void setStrategy(INavigationStrategy* strategy);
    void set_display(DisplayStrategy *strategy);
    void init();
    ~Navigation();

private:
    INavigationStrategy* strategy;
    DisplayStrategy *display;
    Navigation(const Navigation&);
    Navigation& operator=(const Navigation&);


    // The copy constructor and the copy assignment operator should be declared private
    // For simplicity of the exercise we ignore the rule of three
    //Navigation(const Navigation&);
    //Navigation& operator=(const Navigation&);
};

#endif //NAVIGATION_H
