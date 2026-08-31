#ifndef KIDS_RIDE_H
#define KIDS_RIDE_H

#include "ThemeParkElement.h"

class KidsRide : public ThemeParkElement {
private:
    int capacity;
    bool status;

public:
    KidsRide(bool status, int capacity);

    void reportStatus() const override;
    void open() override;
    void close() override;
    int getCapacity() const override;
    int incCapacity() override;
    int decCapacity() override;
    bool setStatus() override;
};

#endif
