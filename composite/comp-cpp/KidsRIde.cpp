/**
 * @file KidsRIde.cpp
 * @brief Implementation file for the KidsRIde class.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#include "../comp-h/KidsRIde.h"
#include <iostream>

using namespace std;

KidsRIde::KidsRIde(bool Status, int capacity)
{
    this->Status = Status;
    this->capacity = capacity;
}

void KidsRIde::open()
{
    Status = true;
    notify("OPEN: Kids Ride opened", capacity);
}

void KidsRIde::close()
{
    Status = false;
    notify("CLOSE: Kids Ride closed", capacity);
}

void KidsRIde::adultDay()
{
    Status = false;
    notify("ADULT_DAY: Kids Ride closed for Adult Day", capacity);
}

void KidsRIde::capacityAlert()
{
    if (capacity >= 9)
    {
        notify("CAPACITY_ALERT: Kids Ride capacity high (>= 9)", capacity);
    }
}

void KidsRIde::weatherAlert()
{
    Status = false;
    notify("WEATHER_ALERT: Kids Ride closed due to weather alert", capacity);
}

void KidsRIde::evacuate()
{
    Status = false;
    capacity = 0;
    notify("EVACUATE: Kids Ride evacuated - capacity zeroed", 0);
}

void KidsRIde::reportStatus()
{
    cout << "Kids Ride Status: ";
    if (Status) cout << "Open" << endl;
    else cout << "Closed" << endl;
    cout << "Capacity: " << capacity << endl;
}

int KidsRIde::getCapacity()
{
    return capacity;
}

void KidsRIde::incCapacity()
{
    capacity++;
    if (capacity >= 9)
    {
        capacityAlert();
    }
}

void KidsRIde::decCapacity()
{
    if (capacity > 0) capacity--;
}

bool KidsRIde::setStatus()
{
    Status = !Status;
    notify("STATUS_TOGGLE: Kids Ride toggled", capacity);
    return Status;
}