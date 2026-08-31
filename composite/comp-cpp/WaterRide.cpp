/**
 * @file WaterRide.cpp
 * @brief Implementation file for the WaterRide class.
 *
 * @details Part of the Composite design pattern for the Theme Park
 * Management System. WaterRide is a Leaf class, representing an
 * individual, non-divisible attraction within a ThemeParkZone.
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

void WaterRide::reportStatus()
{
    cout << "Water Ride Status: ";

    if (Status)
        cout << "Open" << endl;
    else
        cout << "Closed" << endl;

    cout << "Capacity: " << capacity << endl;
}
void WaterRide::open()
{
    Status = true;
    notify();
}

void WaterRide::close()
{
    Status = false;
    notify();
}

int WaterRide::getCapacity()
{
    return capacity;
}

void WaterRide::incCapacity()
{
    capacity++;
}

void WaterRide::decCapacity()
{
    if (capacity > 0)
        capacity--;
}

bool WaterRide::setStatus()
{
    Status = !Status;
    return Status;
}