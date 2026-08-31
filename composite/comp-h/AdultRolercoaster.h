/**
 * @file AdultRolercoaster.h
 * @brief Leaf class declaration for AdultRolercoaster in the Composite design pattern.
 *
 * @details Represents an adult rollercoaster attraction leaf node in the event hierarchy.
 * Reacts polymorphically to weather alerts by closing.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#ifndef ADULTROLERCOASTER_H
#define ADULTROLERCOASTER_H

#include "ThemeParkElement.h"

/**
 * @class AdultRolercoaster
 * @brief Leaf class representing an adult rollercoaster attraction.
 */
class AdultRolercoaster : public ThemeParkElement
{
private:
    bool Status;  ///< Operational status (true = open, false = closed).
    int capacity; ///< Current capacity count.

public:
    /**
     * @brief Constructs an AdultRolercoaster instance.
     * @param status Initial status (true for open, false for closed).
     * @param capacity Initial capacity count.
     */
    AdultRolercoaster(bool status, int capacity);

    /**
     * @brief Virtual destructor.
     */
    ~AdultRolercoaster() override = default;

    /** @brief Opens the rollercoaster. */
    void open() override;

    /** @brief Closes the rollercoaster. */
    void close() override;

    /** @brief Handles Adult Day schedule change (remains open/operational). */
    void adultDay() override;

    /** @brief Checks capacity and notifies observers if capacity >= 9. */
    void capacityAlert() override;

    /** @brief Handles weather alert by closing outdoor coaster. */
    void weatherAlert() override;

    /** @brief Evacuates the coaster, setting capacity to 0 and closing it. */
    void evacuate() override;

    /** @brief Reports the coaster status and capacity. */
    void reportStatus() override;

    /** @brief Returns current capacity count. @return int Current capacity. */
    int getCapacity() override;

    /** @brief Increments capacity and triggers capacityAlert if capacity >= 9. */
    void incCapacity() override;

    /** @brief Decrements capacity. */
    void decCapacity() override;

    /** @brief Toggles status. @return bool New status. */
    bool setStatus() override;
};

#endif // ADULTROLERCOASTER_H
