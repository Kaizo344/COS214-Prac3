#include <exception>
using namespace std;

#ifndef __SpaceZone_h__
#define __SpaceZone_h__

#include "ThemeParkZone.h"

// class ThemeParkZone;
class SpaceZone;

class SpaceZone: public ThemeParkZone
{

	public: void reportStatus();

	public: void close();

	public: void open();

	public: int getCapacity();

	public: bool setStatus();

	public: virtual int incCapacity();

	public: virtual int decCapacity();
};

#endif
