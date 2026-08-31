#include <exception>
using namespace std;

#ifndef __SecurityObserver_h__
#define __SecurityObserver_h__

// #include "RideMaintainence.h"
// #include "State.h"
#include "Observer.h"

class RideMaintainence;
class State;
// class Observer;
class SecurityObserver;

class SecurityObserver: public Observer
{
	public: RideMaintainence* _unnamed_RideMaintainence_;

	public: void update(string* aS);
};

#endif
