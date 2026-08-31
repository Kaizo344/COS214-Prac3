#include <exception>
using namespace std;

#ifndef __Resturant_h__
#define __Resturant_h__

#include "ThemeParkElement.h"

// class ThemeParkElement;
class Resturant;

class Resturant: public ThemeParkElement
{

	public: void reportStatus();

	public: void open();

	public: void close();

	public: int getCapacity();
};

#endif
