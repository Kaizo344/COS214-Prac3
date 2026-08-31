#include <exception>
using namespace std;

#ifndef __Resturant_h__
#define __Resturant_h__

#include "ThemeParkElement.h"

// class ThemeParkElement;
class Resturant;

class Resturant: public ThemeParkElement
{
	private: Status _boolean;
	private: capacity _int_41;

	public: void reportStatus();

	public: void open();

	public: void close();

	public: int getCapacity();

	public: Resturant(string aBoolean);

	public: int incCapacity();

	public: int decCapacity();

	public: bool setStatus();
};

#endif
