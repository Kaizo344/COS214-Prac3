/**
 * @file Resturant.h
 * @brief Leaf class declaration for Resturant in the Composite design pattern.
 *
 * @details Represents a restaurant amenity leaf node. Remains open during weather alerts to provide shelter.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#ifndef RESTURANT_H
#define RESTURANT_H

#include "ThemeParkElement.h"

/**
 * @class Resturant
 * @brief Leaf class representing a restaurant amenity.
 */
class Resturant : public ThemeParkElement
{
private:
    bool Status;  ///< Operational status.
    int capacity; ///< Current capacity count.

public:
    /**
     * @brief Constructs a Resturant instance.
     * @param status Initial status.
     * @param capacity Initial capacity count.
     */
    Resturant(bool status, int capacity);

    /** @brief Virtual destructor. */
    ~Resturant() override = default;

    /** @brief Opens the restaurant. */
    void open() override;

    /** @brief Closes the restaurant. */
    void close() override;

    /** @brief Handles Adult Day notice (remains open). */
    void adultDay() override;

    /** @brief Checks capacity and notifies observers if capacity >= 9. */
    void capacityAlert() override;

    /** @brief Handles weather alert by staying open as shelter. */
    void weatherAlert() override;

    /** @brief Evacuates the restaurant, setting capacity to 0 and closing it. */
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

#endif // RESTURANT_H
