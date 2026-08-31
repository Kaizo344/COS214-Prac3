/**
 * @file ThemeParkElement.cpp
 * @brief Implementation file for the ThemeParkElement abstract component.
 *
 * @details Implements shared observer registration/notification mechanics and default
 * implementations for the 6 notice/order operations.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#include "../comp-h/ThemeParkElement.h"
#include "../../Observer.h"
#include <algorithm>
#include <vector>

void ThemeParkElement::attach(Observer* observer)
{
    observers.push_back(observer);
}

void ThemeParkElement::dettach(Observer* observer)
{
    std::vector<Observer*>::iterator it = std::find(observers.begin(), observers.end(), observer);
    if (it != observers.end())
    {
        observers.erase(it);
    }
}

void ThemeParkElement::notify(std::string msg, int val)
{
    for (Observer* observer : observers)
    {
        if (observer)
        {
            observer->update(msg, val);
        }
    }
}

void ThemeParkElement::adultDay()
{
    notify("ADULT_DAY: Normal Operation", getCapacity());
}

void ThemeParkElement::capacityAlert()
{
    if (getCapacity() >= 9)
    {
        notify("CAPACITY_ALERT: Capacity high (>= 9)", getCapacity());
    }
}

void ThemeParkElement::weatherAlert()
{
    notify("WEATHER_ALERT: General alert", getCapacity());
}

void ThemeParkElement::evacuate()
{
    close();
    notify("EVACUATE: Element evacuated - capacity zeroed", 0);
}
