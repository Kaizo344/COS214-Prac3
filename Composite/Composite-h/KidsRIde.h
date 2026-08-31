#include <exception>
using namespace std;

#ifndef __KidsRIde_h__
#define __KidsRIde_h__

#include "ThemeParkElement.h"

// class ThemeParkElement;
class KidsRIde;

class KidsRIde: public ThemeParkElement
{
	private: capacity _int_36;
	private: Status _boolean;

	public: void reportStatus();

	public: void open();

	public: void close();

	public: int getCapacity();

	public: KidsRIde(string aBoolean);

	public: int incCapacity();

	public: int decCapacity();

	public: bool setStatus();
};

#endif
