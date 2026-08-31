/**
 * @file Observer.h
 * @brief Abstract Observer base class declaration for the Observer design pattern.
 *
 * @details Declares the abstract Observer participant in the Gang of Four Observer pattern.
 * Observers receive event notifications from observed Subject instances (ThemeParkElement).
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#ifndef __Observer_h__
#define __Observer_h__

#include <exception>
#include <string>

class CLI;
class Observer
{
protected: 
    CLI* centre;

public: 
    Observer() : centre(nullptr) {}

    virtual ~Observer() = default;

    virtual void update(std::string aS, int i) = 0;
};

#endif // __Observer_h__
