#include <exception>
using namespace std;

#ifndef __KidsRIde_h__
#define __KidsRIde_h__

#include "ThemeParkElement.h"

// class ThemeParkElement;
class KidsRIde;

class KidsRIde: public ThemeParkElement
{

	public: void reportStatus();

	public: void open();

	public: void close();

	public: int getCapacity();
};

#endif
