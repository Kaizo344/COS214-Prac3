/**
 * @file ThemeParkZone.cpp
 * @brief Implementation file for the ThemeParkZone composite class.
 *
 * @details Implements container child management and composite traversal for
 * open(), close(), adultDay(), capacityAlert(), weatherAlert(), evacuate(), and reportStatus().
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
        if (child) child->open();
    }
    notify("OPEN: Zone opened", capacity);
}

void ThemeParkZone::close()
{
    status = false;
    for (ThemeParkElement* child : children)
    {
        if (child) child->close();
    }
    notify("CLOSE: Zone closed", capacity);
}

void ThemeParkZone::adultDay()
{
    for (ThemeParkElement* child : children)
    {
        if (child) child->adultDay();
    }
    notify("ADULT_DAY: Zone adult day applied", capacity);
}

void ThemeParkZone::capacityAlert()
{
    for (ThemeParkElement* child : children)
    {
        if (child) child->capacityAlert();
    }
}

void ThemeParkZone::weatherAlert()
{
    for (ThemeParkElement* child : children)
    {
        if (child) child->weatherAlert();
    }
    notify("WEATHER_ALERT: Zone weather alert broadcasted", capacity);
}

void ThemeParkZone::evacuate()
{
    status = false;
    capacity = 0;
    for (ThemeParkElement* child : children)
    {
        if (child) child->evacuate();
    }
    notify("EVACUATE: Zone evacuated - capacity zeroed", 0);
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
        if (child) child->reportStatus();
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