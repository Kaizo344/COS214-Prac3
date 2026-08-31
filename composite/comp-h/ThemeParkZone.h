/**
 * @file ThemeParkZone.h
 * @brief Abstract Composite class declaration for theme park zones.
 *
 * @details Declares the abstract Composite class in the Composite design pattern.
 * Manages a collection of child ThemeParkElement pointers (leaves or sub-zones)
 * and forwards the 6 notice/order operations down the hierarchy.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#ifndef THEMEPARKZONE_H
#define THEMEPARKZONE_H

#include "ThemeParkElement.h"
#include <vector>

/**
 * @class ThemeParkZone
 * @brief Abstract Composite class managing a collection of ThemeParkElement objects.
 */
class ThemeParkZone : public ThemeParkElement
{
protected:
    int capacity;                           ///< Combined capacity of the zone.
    bool status;                            ///< Operational status of the zone.
    std::vector<ThemeParkElement*> children; ///< Container of non-owning child element pointers.

public:
    /**
     * @brief Constructs a ThemeParkZone with default capacity and status.
     */
    ThemeParkZone();

    /**
     * @brief Virtual destructor ensuring clean polymorphic destruction.
     */
    virtual ~ThemeParkZone() = default;

    /**
     * @brief Adds a child ThemeParkElement to this zone.
     * @param element Non-owning pointer to the child element/sub-zone.
     */
    virtual void add(ThemeParkElement* element) = 0;

    /**
     * @brief Removes a child ThemeParkElement from this zone.
     * @param element Non-owning pointer to the child element/sub-zone to remove.
     */
    virtual void remove(ThemeParkElement* element) = 0;

    /** @brief Opens the zone and recursively opens all children. */
    void open() override = 0;

    /** @brief Closes the zone and recursively closes all children. */
    void close() override = 0;

    /** @brief Applies Adult Day schedule change to the zone and its children. */
    void adultDay() override;

    /** @brief Checks capacity and delegates capacity alert checks to children. */
    void capacityAlert() override;

    /** @brief Broadcasts weather alert notice to all children in the zone. */
    void weatherAlert() override;

    /** @brief Evacuates the zone and recursively evacuates all children, zeroing capacities. */
    void evacuate() override;

    /** @brief Reports status of the zone and recursively reports child statuses. */
    void reportStatus() override = 0;

    /** @brief Returns zone capacity. */
    int getCapacity() override = 0;

    /** @brief Increments zone capacity. */
    void incCapacity() override = 0;

    /** @brief Decrements zone capacity. */
    void decCapacity() override = 0;

    /** @brief Toggles zone status. */
    bool setStatus() override = 0;
};

#endif // THEMEPARKZONE_H
