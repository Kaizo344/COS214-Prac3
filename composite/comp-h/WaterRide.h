#ifndef WATER_RIDE_H
#define WATER_RIDE_H

#include "ThemeParkElement.h"

class WaterRide : public ThemeParkElement {
private:
    bool status;
    int capacity;

public:
    WaterRide(bool status, int capacity);

    void reportStatus() const override;
    void open() override;
    void close() override;
    int getCapacity() const override;
    int incCapacity() override;
    int decCapacity() override;
    bool setStatus() override;
};

#endif
