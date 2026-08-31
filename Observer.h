#include <exception>
using namespace std;

#ifndef __Observer_h__
#define __Observer_h__

// #include "State.h"
// #include "CLI.h"

class State;
class CLI;
class Observer;

__abstract class Observer
{
	private: State* _currentState;
	public: CLI* _unnamed_CLI_;
	public: State* _unnamed_State_;

	public: virtual void update(State* aS) = 0;
};

#endif
