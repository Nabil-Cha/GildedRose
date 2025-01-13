#ifndef _BATTERYLOGGER_H
#define _BATTERYLOGGER_H
#include "Observer.h"
#include "SystemBattery.h"

class BatteryLogger :  public  Observer {
    public:
    BatteryLogger(SystemBattery &subject);

    ~BatteryLogger() override;

    void update() override;

private:
    SystemBattery& subject;
};


#endif //_BATTERYLOGGER_H
