#include <exception>
using namespace std;

#ifndef __WaterRide_h__
#define __WaterRide_h__

#include "ThemeParkObject.h"
#include "ThemeParkElement.h"

// class ThemeParkObject;
// class ThemeParkElement;
class WaterRide;

class WaterRide: public ThemeParkObject, public ThemeParkElement
{
	private: Status _boolean;
	private: capacity _int_30;

	public: void reportStatus();

	public: void open();

	public: void close();

	public: int getCapacity();

	public: WaterRide(string aBoolean);

	public: int incCapacity();

	public: int decCapacity();

	public: bool setStatus();
};

#endif
