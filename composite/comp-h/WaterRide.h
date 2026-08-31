#ifndef WATERRIDE_H
#define WATERRIDE_H

#include "ThemeParkElement.h"

/**
 * @class WaterRide
 * @brief Leaf class in the Composite design pattern representing a water ride.
 */
class WaterRide : public ThemeParkElement
{
private:
    bool Status;
    int capacity;

public:
    WaterRide(bool status, int capacity);
    ~WaterRide() override = default;

    void reportStatus() override;
    void open() override;
    void close() override;
    int getCapacity() override;
    void incCapacity() override;
    void decCapacity() override;
    bool setStatus() override;
};

#endif // WATERRIDE_H
