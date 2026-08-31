/**
 * @file GiftShop.h
 * @brief Leaf class declaration for GiftShop in the Composite design pattern.
 *
 * @details Represents a gift shop amenity leaf node. Remains open during weather alerts.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#ifndef GIFTSHOP_H
#define GIFTSHOP_H

#include "ThemeParkElement.h"

/**
 * @class GiftShop
 * @brief Leaf class representing a gift shop amenity.
 */
class GiftShop : public ThemeParkElement
{
private:
    bool Status;  ///< Operational status.
    int capacity; ///< Current capacity count.

public:
    /**
     * @brief Constructs a GiftShop instance.
     * @param status Initial status.
     * @param capacity Initial capacity count.
     */
    GiftShop(bool status, int capacity);

    /** @brief Virtual destructor. */
    ~GiftShop() override = default;

    /** @brief Opens the gift shop. */
    void open() override;

    /** @brief Closes the gift shop. */
    void close() override;

    /** @brief Handles Adult Day notice (remains open). */
    void adultDay() override;

    /** @brief Checks capacity and notifies observers if capacity >= 9. */
    void capacityAlert() override;

    /** @brief Handles weather alert by staying open. */
    void weatherAlert() override;

    /** @brief Evacuates the gift shop, setting capacity to 0 and closing it. */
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

#endif // GIFTSHOP_H
