/**
 * @file WaterRide.cpp
 * @brief Implementation file for the WaterRide class.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#include "../comp-h/WaterRide.h"
#include <iostream>

using namespace std;

WaterRide::WaterRide(bool Status, int capacity)
{
    this->Status = Status;
    this->capacity = capacity;
}

void WaterRide::open()
{
    Status = true;
    notify("OPEN: Water Ride opened", capacity);
}

void WaterRide::close()
{
    Status = false;
    notify("CLOSE: Water Ride closed", capacity);
}

void WaterRide::adultDay()
{
    notify("ADULT_DAY: Water Ride operating normally", capacity);
}

void WaterRide::capacityAlert()
{
    if (capacity >= 9)
    {
        notify("CAPACITY_ALERT: Water Ride capacity high (>= 9)", capacity);
    }
}

void WaterRide::weatherAlert()
{
    Status = true; // Water rides stay open during weather alert
    notify("WEATHER_ALERT: Water Ride remaining open during weather alert", capacity);
}

void WaterRide::evacuate()
{
    Status = false;
    capacity = 0;
    notify("EVACUATE: Water Ride evacuated - capacity zeroed", 0);
}

void WaterRide::reportStatus()
{
    cout << "Water Ride Status: ";
    if (Status) cout << "Open" << endl;
    else cout << "Closed" << endl;
    cout << "Capacity: " << capacity << endl;
}

int WaterRide::getCapacity()
{
    return capacity;
}

void WaterRide::incCapacity()
{
    capacity++;
    if (capacity >= 9)
    {
        capacityAlert();
    }
}

void WaterRide::decCapacity()
{
    if (capacity > 0) capacity--;
}

bool WaterRide::setStatus()
{
    Status = !Status;
    notify("STATUS_TOGGLE: Water Ride toggled", capacity);
    return Status;
}