/**
 * @file CLI.cpp
 * @brief Implementation file for the CLI controller class.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#include <iostream>
#include "CLI.h"
#include "composite/comp-h/ThemeParkElement.h"

CLI::CLI(ThemeParkElement* map) : _map(map) {}

void CLI::setMap(ThemeParkElement* map) {
    _map = map;
}

ThemeParkElement* CLI::getMap() const {
    return _map;
}

void CLI::open() {
    if (_map) {
        std::cout << "[CLI] Executing OPEN command on bound map..." << std::endl;
        _map->open();
    } else {
        std::cout << "[CLI] Warning: No map bound to CLI!" << std::endl;
    }
}

void CLI::close() {
    if (_map) {
        std::cout << "[CLI] Executing CLOSE command on bound map..." << std::endl;
        _map->close();
    } else {
        std::cout << "[CLI] Warning: No map bound to CLI!" << std::endl;
    }
}

void CLI::addNotification(std::string notification) {
    std::cout << notification << std::endl;
}