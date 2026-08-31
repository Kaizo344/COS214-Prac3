#include <exception>
#include <vector>
using namespace std;

#ifndef __ThemeParkElement_h__
#define __ThemeParkElement_h__

// #include "Observer.h"
// #include "ThemeParkZone.h"
// #include "CLI.h"
// #include "State.h"

class Observer;
// class ThemeParkZone;
class CLI;
class State;
class ThemeParkElement;

__abstract class ThemeParkElement
{
	private: vector<Observer*> _observers;
	public: ThemeParkZone* _unnamed_ThemeParkZone_;
	public: CLI* _unnamed_CLI_;
	public: State* _unnamed_State_;

	public: void notify();

	public: void dettach(Observer* aObserver);

	public: void attach(Observer* aObserver);

	public: virtual void reportStatus() = 0;

	public: virtual void open() = 0;

	public: virtual void close() = 0;

	public: virtual int getCapacity() = 0;

	public: virtual int incCapacity() = 0;

	public: virtual int decCapacity() = 0;

	public: virtual bool setStatus() = 0;
};

#endif
