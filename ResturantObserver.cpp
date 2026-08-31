/**
 * @file ResturantObserver.cpp
 * @brief Implementation file for the ResturantObserver class.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#include <exception>
#include "ResturantObserver.h"
#include "CLI.h"

ResturantObserver::ResturantObserver(CLI* centre) {
    this->centre = centre;
}

void ResturantObserver::update(std::string aS, int i) {
    std::string result = "[ResturantObserver] " + aS + " | Capacity: " + std::to_string(i);
    if (centre) {
        centre->addNotification(result);
    }
}
