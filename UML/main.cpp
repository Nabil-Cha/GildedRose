#include "SystemBattery.h"
#include "BatteryApp.h"
#include "BatteryLogger.h"

int main() {
    auto *systemBattery = new SystemBattery;

    Observer *batteryApp = new BatteryApp(*systemBattery, "Battery App");

    Observer *batteryLogger = new BatteryLogger(*systemBattery);

    systemBattery->setBatteryLevel(87);

    //systemBattery->setBatteryLevel(85);

    delete batteryLogger;
    delete batteryApp;
    delete systemBattery;

    return 0;
}
