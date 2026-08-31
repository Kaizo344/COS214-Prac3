#ifndef RESTURANT_H
#define RESTURANT_H

#include "ThemeParkElement.h"

/**
 * @class Resturant
 * @brief Leaf class in the Composite design pattern representing a restaurant.
 */
class Resturant : public ThemeParkElement
{
private:
    bool Status;
    int capacity;

public:
    Resturant(bool status, int capacity);
    ~Resturant() override = default;

    void reportStatus() override;
    void open() override;
    void close() override;
    int getCapacity() override;
    void incCapacity() override;
    void decCapacity() override;
    bool setStatus() override;
};

#endif // RESTURANT_H
