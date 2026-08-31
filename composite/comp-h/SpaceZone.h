#ifndef SPACEZONE_H
#define SPACEZONE_H

#include "ThemeParkZone.h"

/**
 * @class SpaceZone
 * @brief Concrete Composite class representing the Space-themed zone.
 */
class SpaceZone : public ThemeParkZone
{
public:
    SpaceZone() = default;
    ~SpaceZone() override = default;

    void add(ThemeParkElement* element) override;
    void remove(ThemeParkElement* element) override;
    void open() override;
    void close() override;
    void reportStatus() override;
    int getCapacity() override;
    void incCapacity() override;
    void decCapacity() override;
    bool setStatus() override;
};

#endif // SPACEZONE_H
