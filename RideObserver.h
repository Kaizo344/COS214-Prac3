#include <exception>
#include <string>
using namespace std;

#ifndef __RideMaintainence_h__
#define __RideMaintainence_h__

// #include "SecurityObserver.h"
// #include "State.h"

#include "Observer.h"

class RideObserver : public Observer
{
	public:

	public: 
		void update(string aS, int i);
		RideObserver(CLI* centre) {
			this->centre = centre;
		}
};

#endif
