#ifndef ADULTROLERCOASTER_H
#define ADULTROLERCOASTER_H

#include "ThemeParkElement.h"

/**
 * @class AdultRolercoaster
 * @brief Leaf class in the Composite design pattern representing an adult rollercoaster.
 */
class AdultRolercoaster : public ThemeParkElement
{
private:
    bool Status;
    int capacity;

public:
    AdultRolercoaster(bool status, int capacity);
    ~AdultRolercoaster() override = default;

    void reportStatus() override;
    void open() override;
    void close() override;
    int getCapacity() override;
    void incCapacity() override;
    void decCapacity() override;
    bool setStatus() override;
};

#endif // ADULTROLERCOASTER_H
