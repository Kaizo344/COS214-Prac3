/**
 * @file Resturant.cpp
 * @brief Implementation file for the Resturant class.
 *
 * @details Part of the Composite design pattern for the Theme Park
 * Management System. Resturant is a Leaf class, representing an
 * individual, non-divisible attraction within a ThemeParkZone.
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

void Resturant::reportStatus()
{
    cout << "Restaurant Status: ";

    if (Status)
        cout << "Open" << endl;
    else
        cout << "Closed" << endl;

    cout << "Capacity: " << capacity << endl;
}

void Resturant::open()
{
    Status = true;
    notify();
}

void Resturant::close()
{
    Status = false;
    notify();
}

int Resturant::getCapacity()
{
    return capacity;
}

void Resturant::incCapacity()
{
    capacity++;
}

void Resturant::decCapacity()
{
    if (capacity > 0)
        capacity--;
}

bool Resturant::setStatus()
{
    Status = !Status;
    return Status;
}