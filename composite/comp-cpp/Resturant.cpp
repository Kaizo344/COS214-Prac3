/**
 * @file Resturant.cpp
 * @brief Implementation file for the Resturant class.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#include "../comp-h/Resturant.h"
#include <iostream>

using namespace std;

Resturant::Resturant(bool Status, int capacity)
{
    this->Status = Status;
    this->capacity = capacity;
}

void Resturant::open()
{
    Status = true;
    notify("OPEN: Restaurant opened", capacity);
}

void Resturant::close()
{
    Status = false;
    notify("CLOSE: Restaurant closed", capacity);
}

void Resturant::adultDay()
{
    notify("ADULT_DAY: Restaurant operating normally", capacity);
}

void Resturant::capacityAlert()
{
    if (capacity >= 9)
    {
        notify("CAPACITY_ALERT: Restaurant capacity high (>= 9)", capacity);
    }
}

void Resturant::weatherAlert()
{
    Status = true; // Restaurants stay open as shelter
    notify("WEATHER_ALERT: Restaurant remaining open as shelter", capacity);
}

void Resturant::evacuate()
{
    Status = false;
    capacity = 0;
    notify("EVACUATE: Restaurant evacuated - capacity zeroed", 0);
}

void Resturant::reportStatus()
{
    cout << "Restaurant Status: ";
    if (Status) cout << "Open" << endl;
    else cout << "Closed" << endl;
    cout << "Capacity: " << capacity << endl;
}

int Resturant::getCapacity()
{
    return capacity;
}

void Resturant::incCapacity()
{
    capacity++;
    if (capacity >= 9)
    {
        capacityAlert();
    }
}

void Resturant::decCapacity()
{
    if (capacity > 0) capacity--;
}

bool Resturant::setStatus()
{
    Status = !Status;
    notify("STATUS_TOGGLE: Restaurant toggled", capacity);
    return Status;
}