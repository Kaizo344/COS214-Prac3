/**
 * @file RideObserver.h
 * @brief Concrete Observer class for ride attractions.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#ifndef __RideMaintainence_h__
#define __RideMaintainence_h__

#include <exception>
#include <string>
#include "Observer.h"

class RideObserver : public Observer
{
public: 
    RideObserver(CLI* centre);

    ~RideObserver() override = default;

    void update(std::string aS, int i) override;
};

#endif
