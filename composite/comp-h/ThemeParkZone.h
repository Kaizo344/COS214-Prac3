#ifndef THEMEPARKZONE_H
#define THEMEPARKZONE_H

#include "ThemeParkElement.h"
#include <vector>

/**
 * @class ThemeParkZone
 * @brief Abstract Composite class for the Composite design pattern.
 *
 * ThemeParkZone represents a zone that can contain any number of
 * ThemeParkElement objects (either leaves or other zones), allowing
 * zones to be nested and treated uniformly with individual attractions.
 */
class ThemeParkZone : public ThemeParkElement
{
protected:
    int capacity;
    bool status;
    std::vector<ThemeParkElement*> children;

public:
    ThemeParkZone();
    virtual ~ThemeParkZone() = default;

    /** @brief Adds a ThemeParkElement to this zone. */
    virtual void add(ThemeParkElement* element) = 0;

    /** @brief Removes a ThemeParkElement from this zone. */
    virtual void remove(ThemeParkElement* element) = 0;

    /** @brief Opens the zone and its children. */
    void open() override = 0;

    /** @brief Closes the zone and its children. */
    void close() override = 0;

    /** @brief Reports the status of the zone and its children. */
    void reportStatus() override = 0;

    /** @brief Returns the total capacity of the zone. */
    int getCapacity() override = 0;

    /** @brief Increments the capacity of the zone. */
    void incCapacity() override = 0;

    /** @brief Decrements the capacity of the zone. */
    void decCapacity() override = 0;

    /** @brief Sets/toggles the status of the zone. */
    bool setStatus() override = 0;
};

#endif // THEMEPARKZONE_H
