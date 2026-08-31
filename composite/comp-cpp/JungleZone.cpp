/**
 * @file JungleZone.cpp
 * @brief Implementation file for the JungleZone class.
 *
 * @details Part of the Composite design pattern for the Theme Park
 * Management System. JungleZone is a concrete Composite, capable of
 * holding and managing a collection of ThemeParkElement objects
 * (leaves and/or nested zones) that make up the jungle-themed area
 * of the park.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#include "../comp-h/JungleZone.h"



void JungleZone::add(ThemeParkElement* element)
{
    ThemeParkZone::add(element);
}

void JungleZone::remove(ThemeParkElement* element)
{
    ThemeParkZone::remove(element);
}

void JungleZone::open()
{
    ThemeParkZone::open();
}

void JungleZone::close()
{
    ThemeParkZone::close();
}

void JungleZone::reportStatus()
{
    ThemeParkZone::reportStatus();
}

int JungleZone::getCapacity()
{
    return ThemeParkZone::getCapacity();
}

void JungleZone::incCapacity()
{
    ThemeParkZone::incCapacity();
}

void JungleZone::decCapacity()
{
    ThemeParkZone::decCapacity();
}

bool JungleZone::setStatus()
{
    return ThemeParkZone::setStatus();
}