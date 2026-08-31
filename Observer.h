#include <exception>
#include <string>
using namespace std;

#ifndef __Observer_h__
#define __Observer_h__

// #include "State.h"
// #include "CLI.h"

class CLI;
class Observer;

class Observer
{
	private: string* _currentState;
	public: 
		CLI* _unnamed_CLI_;
		string* _unnamed_State_;

	public: 
		virtual void update(string* notification) = 0;
};

#endif