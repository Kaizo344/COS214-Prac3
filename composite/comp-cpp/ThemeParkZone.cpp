/**
 * @file ThemeParkZone.cpp
 * @brief Implementation file for the ThemeParkZone class.
 *
 * @details Part of the Composite design pattern for the Theme Park
 * Management System. ThemeParkZone acts as the abstract Composite,
 * managing a collection of ThemeParkElement children (which may
 * themselves be leaves or further zones) and forwarding operations
 * such as open(), close() and reportStatus() to them.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#include "../comp-h/ThemeParkZone.h"
#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

ThemeParkZone::ThemeParkZone()
{
    capacity = 0;
    status = false;
}

void ThemeParkZone::add(ThemeParkElement* element)
{
    children.push_back(element);
}

void ThemeParkZone::remove(ThemeParkElement* element)
{
    vector<ThemeParkElement*>::iterator it = find(children.begin(), children.end(), element);
    if (it != children.end())
    {
        children.erase(it);
    }
}

void ThemeParkZone::open()
{
    status = true;

    for (ThemeParkElement* child : children)
    {
        child->open();
    }

    notify();
}

void ThemeParkZone::close()
{
    status = false;

    for (ThemeParkElement* child : children)
    {
        child->close();
    }

    notify();
}

void ThemeParkZone::reportStatus()
{
    cout << "Zone status: ";

    if (status)
        cout << "Open" << endl;
    else
        cout << "Closed" << endl;

    cout << "Capacity: " << capacity << endl;

    for (ThemeParkElement* child : children)
    {
        child->reportStatus();
    }
}

int ThemeParkZone::getCapacity()
{
    return capacity;
}

void ThemeParkZone::incCapacity()
{
    capacity++;
}

void ThemeParkZone::decCapacity()
{
    if (capacity > 0)
        capacity--;
}

bool ThemeParkZone::setStatus()
{
    status = !status;
    return status;
}