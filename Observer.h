#include <exception>
#include <string>
using namespace std;

#ifndef __Observer_h__
#define __Observer_h__

// #include "State.h"
#include "CLI.h"

class State;
class CLI;
class Observer;

class Observer
{
	protected: 
		CLI* centre;

	public: 
		virtual void update(string aS, int i) = 0;
		Observer() {};
		virtual ~Observer() = default;
};

#endif
