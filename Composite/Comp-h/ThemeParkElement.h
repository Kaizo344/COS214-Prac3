#include <exception>
#include <vector>
using namespace std;

#ifndef __ThemeParkElement_h__
#define __ThemeParkElement_h__

// #include "State.h"
// #include "Observer.h"
// #include "ThemeParkZone.h"
// #include "CLI.h"

class State;
class Observer;
// class ThemeParkZone;
class CLI;
class ThemeParkElement;

__abstract class ThemeParkElement
{
	private: State* _objectState;
	private: vector<Observer*> _observers;
	public: ThemeParkZone* _unnamed_ThemeParkZone_;
	public: CLI* _unnamed_CLI_;
	public: State* _unnamed_State_;
	public: State* _unnamed_State_2;

	public: void notify();

	public: void update(State aState);

	public: void dettach(Observer* aObserver);

	public: void attach(Observer* aObserver);

	public: State* getState();

	public: virtual void reportStatus() = 0;

	public: virtual void open() = 0;

	public: virtual void close() = 0;

	public: virtual int getCapacity() = 0;
};

#endif
