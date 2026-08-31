#include <exception>
#include <string>
using namespace std;

#ifndef __SecurityObserver_h__
#define __SecurityObserver_h__

// #include "RideMaintainence.h"
// #include "State.h"
#include "Observer.h"

class GiftshopObserver: public Observer
{
	public:

	public: 
		void update(string aS, int i);

		GiftshopObserver(CLI* centre) {
			this->centre = centre;
		}
};

#endif
