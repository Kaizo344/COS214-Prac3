#ifndef RESTURANT_H
#define RESTURANT_H

#include "ThemeParkElement.h"

class Resturant : public ThemeParkElement {
private:
    bool status;
    int capacity;

public:
    Resturant(bool status, int capacity);

    void reportStatus() const override;
    void open() override;
    void close() override;
    int getCapacity() const override;
    int incCapacity() override;
    int decCapacity() override;
    bool setStatus() override;
};

#endif
