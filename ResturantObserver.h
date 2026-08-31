/**
 * @file ResturantObserver.h
 * @brief Concrete Observer class for restaurant amenities.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#ifndef __ResturantObserver_h__
#define __ResturantObserver_h__

#include <exception>
#include <string>
#include "Observer.h"

class ResturantObserver: public Observer
{
public: 
    ResturantObserver(CLI* centre);

    ~ResturantObserver() override = default;

    void update(std::string aS, int i) override;
};

#endif // __ResturantObserver_h__
