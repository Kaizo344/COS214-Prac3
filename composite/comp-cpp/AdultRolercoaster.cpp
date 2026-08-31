/**
 * @file AdultRolercoaster.cpp
 * @brief Implementation file for the AdultRolercoaster class.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#include "../comp-h/AdultRolercoaster.h"
#include <iostream>

using namespace std;

AdultRolercoaster::AdultRolercoaster(bool Status, int capacity)
{
    this->Status = Status;
    this->capacity = capacity;
}

void AdultRolercoaster::open()
{
    Status = true;
    notify("OPEN: Adult Rollercoaster opened", capacity);
}

void AdultRolercoaster::close()
{
    Status = false;
    notify("CLOSE: Adult Rollercoaster closed", capacity);
}

void AdultRolercoaster::adultDay()
{
    notify("ADULT_DAY: Adult Rollercoaster operating normally", capacity);
}

void AdultRolercoaster::capacityAlert()
{
    if (capacity >= 9)
    {
        notify("CAPACITY_ALERT: Adult Rollercoaster capacity high (>= 9)", capacity);
    }
}

void AdultRolercoaster::weatherAlert()
{
    Status = false;
    notify("WEATHER_ALERT: Adult Rollercoaster closed due to weather alert", capacity);
}

void AdultRolercoaster::evacuate()
{
    Status = false;
    capacity = 0;
    notify("EVACUATE: Adult Rollercoaster evacuated - capacity zeroed", 0);
}

void AdultRolercoaster::reportStatus()
{
    cout << "Adult Rollercoaster Status: ";
    if (Status) cout << "Open" << endl;
    else cout << "Closed" << endl;
    cout << "Capacity: " << capacity << endl;
}

int AdultRolercoaster::getCapacity()
{
    return capacity;
}

void AdultRolercoaster::incCapacity()
{
    capacity++;
    if (capacity >= 9)
    {
        capacityAlert();
    }
}

void AdultRolercoaster::decCapacity()
{
    if (capacity > 0) capacity--;
}

bool AdultRolercoaster::setStatus()
{
    Status = !Status;
    notify("STATUS_TOGGLE: Adult Rollercoaster toggled", capacity);
    return Status;
}