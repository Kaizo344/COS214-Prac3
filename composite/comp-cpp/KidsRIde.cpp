/**
 * @file KidsRIde.cpp
 * @brief Implementation file for the KidsRIde class.
 *
 * @details Part of the Composite design pattern for the Theme Park
 * Management System. KidsRIde is a Leaf class, representing an
 * individual, non-divisible attraction within a ThemeParkZone.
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

void KidsRIde::reportStatus()
{
    cout << "Kids Ride Status: ";

    if (Status)
        cout << "Open" << endl;
    else
        cout << "Closed" << endl;

    cout << "Capacity: " << capacity << endl;
}

void KidsRIde::open()
{
    Status = true;
    notify();
}

void KidsRIde::close()
{
    Status = false;
    notify();
}

int KidsRIde::getCapacity()
{
    return capacity;
}

void KidsRIde::incCapacity()
{
    capacity++;
}

void KidsRIde::decCapacity()
{
    if (capacity > 0)
        capacity--;
}

bool KidsRIde::setStatus()
{
    Status = !Status;
    return Status;
}