/**
 * @file ThemeParkElement.h
 * @brief Abstract Component class declaration for the Composite design pattern.
 *
 * @details Declares the common base interface for both leaf attractions (e.g. GiftShop, WaterRide, AdultRolercoaster)
 * and composite zones (ThemeParkZone subclasses). It also acts as the Subject participant in the Observer pattern.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#ifndef THEMEPARKELEMENT_H
#define THEMEPARKELEMENT_H

#include <vector>
#include <string>

class Observer; // Forward declaration - Subject stores non-owning pointers to registered observers

/**
 * @class ThemeParkElement
 * @brief Abstract Component class for Composite and Subject for Observer design patterns.
 */
class ThemeParkElement
{
protected:
    std::vector<Observer*> observers; ///< List of non-owning observer pointers registered with this element.

public:
    /**
     * @brief Virtual destructor guaranteeing safe polymorphic cleanup.
     */
    virtual ~ThemeParkElement() = default;

    /**
     * @brief Notifies all attached observers with a message and value payload.
     * @param msg Event notification string.
     * @param val Numerical payload value (e.g. capacity).
     */
    void notify(std::string msg = "Status updated", int val = 0);

    /**
     * @brief Detaches an observer from this element.
     * @param observer Non-owning pointer to the Observer to detach.
     */
    void dettach(Observer* observer);

    /**
     * @brief Attaches an observer to this element.
     * @param observer Non-owning pointer to the Observer to attach. Must not be nullptr.
     */
    void attach(Observer* observer);

    // --- 6 Notice / Order Operations ---
    /**
     * @brief [1] Operational: Opens the element/zone.
     */
    virtual void open() = 0;

    /**
     * @brief [2] Operational: Closes the element/zone.
     */
    virtual void close() = 0;

    /**
     * @brief [3] Operational: Schedule change for Adult Day.
     */
    virtual void adultDay();

    /**
     * @brief [4] Capacity: Checks capacity and triggers alert if capacity >= 9.
     */
    virtual void capacityAlert();

    /**
     * @brief [5] Safety: Weather alert reaction based on attraction/zone type.
     */
    virtual void weatherAlert();

    /**
     * @brief [6] Safety: Evacuates element/zone directly, setting capacity to 0 and closing.
     */
    virtual void evacuate();

    /**
     * @brief Reports the current status of the element.
     */
    virtual void reportStatus() = 0;

    /**
     * @brief Returns the current capacity.
     * @return int Current capacity value.
     */
    virtual int getCapacity() = 0;

    /**
     * @brief Increments the capacity.
     */
    virtual void incCapacity() = 0;

    /**
     * @brief Decrements the capacity.
     */
    virtual void decCapacity() = 0;

    /**
     * @brief Sets or toggles the operational status of the element.
     * @return bool New status (true for open, false for closed).
     */
    virtual bool setStatus() = 0;
};

#endif // THEMEPARKELEMENT_H
