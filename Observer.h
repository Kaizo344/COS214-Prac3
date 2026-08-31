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
	private: CLI* centre;

	public: virtual void update(string* aS) = 0;
};

#endif
