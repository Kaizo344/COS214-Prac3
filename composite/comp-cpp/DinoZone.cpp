/**
 * @file DinoZone.cpp
 * @brief Implementation file for the DinoZone class.
 *
 * @details Part of the Composite design pattern for the Theme Park
 * Management System. DinoZone is a concrete Composite, capable of
 * holding and managing a collection of ThemeParkElement objects
 * (leaves and/or nested zones) that make up the dinosaur-themed area
 * of the park.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#include "../comp-h/DinoZone.h"



void DinoZone::add(ThemeParkElement* element)
{
    ThemeParkZone::add(element);
}

void DinoZone::remove(ThemeParkElement* element)
{
    ThemeParkZone::remove(element);
}

void DinoZone::open()
{
    ThemeParkZone::open();
}

void DinoZone::close()
{
    ThemeParkZone::close();
}

void DinoZone::reportStatus()
{
    ThemeParkZone::reportStatus();
}

int DinoZone::getCapacity()
{
    return ThemeParkZone::getCapacity();
}

void DinoZone::incCapacity()
{
    ThemeParkZone::incCapacity();
}

void DinoZone::decCapacity()
{
    ThemeParkZone::decCapacity();
}

bool DinoZone::setStatus()
{
    return ThemeParkZone::setStatus();
}
