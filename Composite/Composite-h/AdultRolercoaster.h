#include <exception>
using namespace std;

#ifndef __AdultRolercoaster_h__
#define __AdultRolercoaster_h__

#include "ThemeParkObject.h"
#include "ThemeParkElement.h"

// class ThemeParkObject;
// class ThemeParkElement;
class AdultRolercoaster;

class AdultRolercoaster: public ThemeParkObject, public ThemeParkElement
{
	private: Status _boolean;
	private: capacity _int_1;

	public: void reportStatus();

	public: void open();

	public: void close();

	public: int getCapacity();

	public: AdultRolercoaster(string aBoolean);

	public: int incCapacity();

	public: int decCapacity();

	public: bool setStatus();
};

#endif
