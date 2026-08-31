#include <exception>
using namespace std;

#ifndef __ResturantObserver_h__
#define __ResturantObserver_h__

// #include "State.h"
#include "Observer.h"

class State;
// class Observer;
class ResturantObserver;

class ResturantObserver: public Observer
{

	public: 
		void update(string aS, int i);

		ResturantObserver(CLI* centre) {
			this->centre = centre;
		}
};

#endif
