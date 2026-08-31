#ifndef ADULT_ROLLERCOASTER_H
#define ADULT_ROLLERCOASTER_H

#include "ThemeParkElement.h"

class AdultRollercoaster : public ThemeParkElement {
private:
    bool status;
    int capacity;

public:
    AdultRollercoaster(bool status, int capacity);

    void reportStatus() const override;
    void open() override;
    void close() override;
    int getCapacity() const override;
    int incCapacity() override;
    int decCapacity() override;
    bool setStatus() override;
};

#endif
