/**
 * @file GiftShop.cpp
 * @brief Implementation file for the GiftShop class.
 *
 * @details Part of the Composite design pattern for the Theme Park
 * Management System. GiftShop is a Leaf class, representing an
 * individual, non-divisible attraction within a ThemeParkZone.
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
void GiftShop::reportStatus()
{
    cout << "Gift Shop status: ";
    if (Status){
        cout << "Shop is Open" << endl;
    }else{
        cout << "Shop is Closed" << endl;
    }
    cout << "Capacity: " << capacity << endl;
}
void GiftShop::open()
{
    Status = true;
    notify();
}
void GiftShop::close()
{
    Status = false;
    notify();
}
int GiftShop::getCapacity()
{
    return capacity;
}
void GiftShop::incCapacity()
{
    capacity++;
}
void GiftShop::decCapacity()
{
    if (capacity > 0){
        capacity--;
    }
}
bool GiftShop::setStatus()
{
    Status = !Status;
    notify();
    return Status;
}