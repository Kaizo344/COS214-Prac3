/**
 * @file GiftshopObserver.h
 * @brief Concrete Observer class for gift shop attractions.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#ifndef __GiftshopObserver_h__
#define __GiftshopObserver_h__

#include <exception>
#include <string>
#include "Observer.h"
class GiftshopObserver: public Observer
{
public: 
    GiftshopObserver(CLI* centre);

    ~GiftshopObserver() override = default;

    void update(std::string aS, int i) override;
};

#endif
