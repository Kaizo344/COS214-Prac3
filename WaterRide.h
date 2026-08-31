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

	public: void reportStatus();

	public: void open();

	public: void close();

	public: int getCapacity();
};

#endif
