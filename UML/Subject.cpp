#include "Subject.h"

#include <iostream>
#include <ostream>

void Subject::attach(Observer *observer) {
    this->observers.push_back(observer);
    std::cout << "Subject::attach()" << std::endl;
}

void Subject::detach(Observer *observer) {
    observers.remove(observer);
    std::cout << "Subject::detach" << std::endl;
}

void Subject::notify() {
    auto iterator = observers.begin();
    while (iterator != observers.end()) {
        (*iterator)->update();
        ++iterator;
    }
    std::cout << "Subject::notify()" << std::endl;
}

Subject::~Subject() = default;