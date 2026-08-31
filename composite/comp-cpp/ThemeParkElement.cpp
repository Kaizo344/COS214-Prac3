/**
 * @file ThemeParkElement.cpp
 * @brief Implementation file for the ThemeParkElement class.
 *
 * @details Part of the Composite design pattern for the Theme Park
 * Management System. ThemeParkElement acts as the abstract Component,
 * declaring the interface implemented by both leaf attractions and
 * composite zones, and providing the shared observer-list mechanics
 * used by the Observer pattern.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#include "../comp-h/ThemeParkElement.h"
#include "../../Observer.h"
#include <algorithm>
#include <vector>

// ThemeParkElement::~ThemeParkElement() is defaulted in header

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

void ThemeParkElement::notify()
{
    for (Observer* observer : observers)
    {
        observer->update("observer Updated", 1);
    }
}
