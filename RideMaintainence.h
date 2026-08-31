#include <exception>
using namespace std;

#ifndef __RideMaintainence_h__
#define __RideMaintainence_h__

// #include "SecurityObserver.h"
// #include "State.h"

class SecurityObserver;
class State;
class RideMaintainence;

class RideMaintainence
{
	public: SecurityObserver* _unnamed_SecurityObserver_;

	public: void update(string* aS);
};

#endif
