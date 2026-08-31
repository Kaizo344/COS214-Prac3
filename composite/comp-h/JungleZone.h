#ifndef JUNGLEZONE_H
#define JUNGLEZONE_H

#include "ThemeParkZone.h"

/**
 * @class JungleZone
 * @brief Concrete Composite class representing the Jungle-themed zone.
 */
class JungleZone : public ThemeParkZone
{
public:
    JungleZone() = default;
    ~JungleZone() override = default;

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

#endif // JUNGLEZONE_H
