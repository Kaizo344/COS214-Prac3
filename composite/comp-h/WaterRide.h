/**
 * @file WaterRide.h
 * @brief Leaf class declaration for WaterRide in the Composite design pattern.
 *
 * @details Represents a water attraction leaf node. Remains open during weather alerts.
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#ifndef WATERRIDE_H
#define WATERRIDE_H

#include "ThemeParkElement.h"

class WaterRide : public ThemeParkElement
{
private:
    bool Status;
    int capacity;

public:
    WaterRide(bool status, int capacity);

    ~WaterRide() override = default;

    void open() override;

    void close() override;

    void adultDay() override;

    void capacityAlert() override;

    void weatherAlert() override;

    void evacuate() override;

    void reportStatus() override;

    int getCapacity() override;

    void incCapacity() override;

    void decCapacity() override;

    bool setStatus() override;
};

#endif
