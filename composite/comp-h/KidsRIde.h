/**
 * @file KidsRIde.h
 * @brief Leaf class declaration for KidsRIde in the Composite design pattern.
 *
 * @details Represents a kids' attraction leaf node. Closes polymorphically during
 * weather alerts and during Adult Day events.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#ifndef KIDSRIDE_H
#define KIDSRIDE_H

#include "ThemeParkElement.h"

/**
 * @class KidsRIde
 * @brief Leaf class representing a kids' attraction.
 */
class KidsRIde : public ThemeParkElement
{
private:
    int capacity; ///< Current capacity count.
    bool Status;  ///< Operational status (true = open, false = closed).

public:
    /**
     * @brief Constructs a KidsRIde instance.
     * @param status Initial status.
     * @param capacity Initial capacity count.
     */
    KidsRIde(bool status, int capacity);

    /** @brief Virtual destructor. */
    ~KidsRIde() override = default;

    /** @brief Opens the ride. */
    void open() override;

    /** @brief Closes the ride. */
    void close() override;

    /** @brief Handles Adult Day notice by closing kids' ride. */
    void adultDay() override;

    /** @brief Checks capacity and notifies observers if capacity >= 9. */
    void capacityAlert() override;

    /** @brief Handles weather alert by closing outdoor kids' ride. */
    void weatherAlert() override;

    /** @brief Evacuates the ride, setting capacity to 0 and closing it. */
    void evacuate() override;

    /** @brief Reports status and capacity. */
    void reportStatus() override;

    /** @brief Returns capacity count. @return int Current capacity. */
    int getCapacity() override;

    /** @brief Increments capacity and triggers capacityAlert if capacity >= 9. */
    void incCapacity() override;

    /** @brief Decrements capacity. */
    void decCapacity() override;

    /** @brief Toggles status. @return bool New status. */
    bool setStatus() override;
};

#endif // KIDSRIDE_H
