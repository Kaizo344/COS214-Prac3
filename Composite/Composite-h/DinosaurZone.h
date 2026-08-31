#include <exception>
using namespace std;

#ifndef __DinosaurZone_h__
#define __DinosaurZone_h__

#include "ThemeParkZone.h"

// class ThemeParkZone;
class DinosaurZone;

class DinosaurZone: public ThemeParkZone
{

	public: void reportStatus();

	public: void open();

	public: void close();

	public: int getCapacity();

	public: bool setStatus();

	public: virtual int incCapacity();

	public: virtual int decCapacity();
};

#endif
