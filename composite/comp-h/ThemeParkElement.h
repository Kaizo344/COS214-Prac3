#ifndef THEMEPARKELEMENT_H
#define THEMEPARKELEMENT_H

#include <vector>
#include <string>

class Observer; // Forward declaration - part of the Observer pattern (implemented separately)

/**
 * @class ThemeParkElement
 * @brief Abstract Component class for the Composite design pattern.
 *
 * ThemeParkElement is the common base class for both leaf attractions
 * (e.g. GiftShop, WaterRide) and composite zones (e.g. ThemeParkZone
 * and its subclasses). It also holds the observer list used by the
 * Observer pattern so that any element in the composite tree can
 * notify interested observers of status changes.
 */
class ThemeParkElement
{
protected:
    std::vector<Observer*> observers;

public:
    virtual ~ThemeParkElement() = default;

    /** @brief Notifies all attached observers. */
    void notify();

    /** @brief Detaches an observer from this element. */
    void dettach(Observer* observer);

    /** @brief Attaches an observer to this element. */
    void attach(Observer* observer);

    /** @brief Reports the current status of the element. */
    virtual void reportStatus() = 0;

    /** @brief Opens the element. */
    virtual void open() = 0;

    /** @brief Closes the element. */
    virtual void close() = 0;

    /** @brief Returns the current capacity. */
    virtual int getCapacity() = 0;

    /** @brief Increments the capacity. */
    virtual void incCapacity() = 0;

    /** @brief Decrements the capacity. */
    virtual void decCapacity() = 0;

    /** @brief Sets/toggles the status of the element. */
    virtual bool setStatus() = 0;
};

#endif // THEMEPARKELEMENT_H
