/**
 * @file SpaceZone.cpp
 * @brief Implementation file for the SpaceZone class.
 *
 * @details Part of the Composite design pattern for the Theme Park
 * Management System. SpaceZone is a concrete Composite, capable of
 * holding and managing a collection of ThemeParkElement objects
 * (leaves and/or nested zones) that make up the space-themed area
 * of the park.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#include "../comp-h/SpaceZone.h"



void SpaceZone::add(ThemeParkElement* element)
{
    ThemeParkZone::add(element);
}

void SpaceZone::remove(ThemeParkElement* element)
{
    ThemeParkZone::remove(element);
}

void SpaceZone::open()
{
    ThemeParkZone::open();
}

void SpaceZone::close()
{
    ThemeParkZone::close();
}

void SpaceZone::reportStatus()
{
    ThemeParkZone::reportStatus();
}

int SpaceZone::getCapacity()
{
    return ThemeParkZone::getCapacity();
}

void SpaceZone::incCapacity()
{
    ThemeParkZone::incCapacity();
}

void SpaceZone::decCapacity()
{
    ThemeParkZone::decCapacity();
}

bool SpaceZone::setStatus()
{
    return ThemeParkZone::setStatus();
}
