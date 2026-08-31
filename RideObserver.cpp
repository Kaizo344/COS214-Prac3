/**
 * @file RideObserver.cpp
 * @brief Implementation file for the RideObserver class.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#include <exception>
#include "RideObserver.h"
#include "CLI.h"

RideObserver::RideObserver(CLI* centre) {
    this->centre = centre;
}

void RideObserver::update(std::string aS, int i) {
    std::string result = "[RideObserver] " + aS + " | Capacity: " + std::to_string(i);
    if (centre) {
        centre->addNotification(result);
    }
}
