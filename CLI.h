/**
 * @file CLI.h
 * @brief Header file for the CLI controller.
 *
 * @details Manages central event control operations and holds a non-owning reference
 * to a ThemeParkElement map/zone to execute open and close commands.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#ifndef __CLI_h__
#define __CLI_h__

#include <vector>
#include <iostream>
#include <string>

class ThemeParkElement;
class Observer;
class Client;

class CLI
{
private: 
    ThemeParkElement* _map;

public:
    CLI(ThemeParkElement* map = nullptr);

    void setMap(ThemeParkElement* map);

    ThemeParkElement* getMap() const;

    void open();

    void close();

    void addNotification(std::string notification);
};

#endif