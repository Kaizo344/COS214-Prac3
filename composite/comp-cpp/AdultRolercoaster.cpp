/**
 * @file AdultRolercoaster.cpp
 * @brief Implementation file for the AdultRolercoaster class.
 *
 * @details Part of the Composite design pattern for the Theme Park
 * Management System. AdultRolercoaster is a Leaf class, representing
 * an individual, non-divisible attraction within a ThemeParkZone.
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

void AdultRolercoaster::reportStatus()
{
    cout << "Adult Rollercoaster Status: ";

    if (Status)
        cout << "Open" << endl;
    else
        cout << "Closed" << endl;

    cout << "Capacity: " << capacity << endl;
}

void AdultRolercoaster::open()
{
    Status = true;
    notify();
}

void AdultRolercoaster::close()
{
    Status = false;
    notify();
}

int AdultRolercoaster::getCapacity()
{
    return capacity;
}

void AdultRolercoaster::incCapacity()
{
    capacity++;
}

void AdultRolercoaster::decCapacity()
{
    if (capacity > 0)
        capacity--;
}

bool AdultRolercoaster::setStatus()
{
    Status = !Status;
    return Status;
}