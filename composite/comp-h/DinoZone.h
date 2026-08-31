#ifndef DINOZONE_H
#define DINOZONE_H

#include "ThemeParkZone.h"

/**
 * @class DinoZone
 * @brief Concrete Composite class representing the Dino-themed zone.
 */
class DinoZone : public ThemeParkZone
{
public:
    DinoZone() = default;
    ~DinoZone() override = default;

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

#endif // DINOZONE_H
