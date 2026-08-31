#include <exception>
using namespace std;

#ifndef __JungleZone_h__
#define __JungleZone_h__

#include "ThemeParkZone.h"

// class ThemeParkZone;
class JungleZone;

class JungleZone: public ThemeParkZone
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
