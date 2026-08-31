/**
 * @file GiftShop.cpp
 * @brief Implementation file for the GiftShop class.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#include "../comp-h/GiftShop.h"
#include <iostream>

using namespace std;

GiftShop::GiftShop(bool status, int capacity)
{
    this->Status = status;
    this->capacity = capacity;
}

void GiftShop::open()
{
    Status = true;
    notify("OPEN: Gift Shop opened", capacity);
}

void GiftShop::close()
{
    Status = false;
    notify("CLOSE: Gift Shop closed", capacity);
}

void GiftShop::adultDay()
{
    notify("ADULT_DAY: Gift Shop operating normally", capacity);
}

void GiftShop::capacityAlert()
{
    if (capacity >= 9)
    {
        notify("CAPACITY_ALERT: Gift Shop capacity high (>= 9)", capacity);
    }
}

void GiftShop::weatherAlert()
{
    Status = true; // Gift shops stay open
    notify("WEATHER_ALERT: Gift Shop remaining open", capacity);
}

void GiftShop::evacuate()
{
    Status = false;
    capacity = 0;
    notify("EVACUATE: Gift Shop evacuated - capacity zeroed", 0);
}

void GiftShop::reportStatus()
{
    cout << "Gift Shop status: ";
    if (Status) cout << "Shop is Open" << endl;
    else cout << "Shop is Closed" << endl;
    cout << "Capacity: " << capacity << endl;
}

int GiftShop::getCapacity()
{
    return capacity;
}

void GiftShop::incCapacity()
{
    capacity++;
    if (capacity >= 9)
    {
        capacityAlert();
    }
}

void GiftShop::decCapacity()
{
    if (capacity > 0) capacity--;
}

bool GiftShop::setStatus()
{
    Status = !Status;
    notify("STATUS_TOGGLE: Gift Shop toggled", capacity);
    return Status;
}