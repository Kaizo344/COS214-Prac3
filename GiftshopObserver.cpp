/**
 * @file GiftshopObserver.cpp
 * @brief Implementation file for the GiftshopObserver class.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#include <exception>
#include "GiftshopObserver.h"
#include "CLI.h"

GiftshopObserver::GiftshopObserver(CLI* centre) {
    this->centre = centre;
}

void GiftshopObserver::update(std::string aS, int i) {
    std::string result = "[GiftshopObserver] " + aS + " | Capacity: " + std::to_string(i);
    if (centre) {
        centre->addNotification(result);
    }
}
