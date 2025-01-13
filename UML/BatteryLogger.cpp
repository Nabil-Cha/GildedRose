#include "BatteryLogger.h"

#include <iostream>

BatteryLogger::BatteryLogger(SystemBattery &subject) : subject(subject) {
    this->subject.attach(this);

    std::cout << "BatteryLogger constructor" << std::endl;
}

BatteryLogger::~BatteryLogger() {
    subject.detach(this);
    std::cout << "BatteryLogger destroyed" << std::endl;
}

void BatteryLogger::update() {
    std::cout << "BatteryLogger Battery level changed to " << subject.getData() << std::endl;
    std::cout << "BatteryLogger::update()" << std::endl;
}
