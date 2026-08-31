#include <exception>
using namespace std;

#ifndef __GiftShop_h__
#define __GiftShop_h__

#include "ThemeParkObject.h"
#include "ThemeParkElement.h"

// class ThemeParkObject;
// class ThemeParkElement;
class GiftShop;

class GiftShop: public ThemeParkObject, public ThemeParkElement
{
	private: Status _boolean;
	private: capacity _int_24;

	public: void reportStatus();

	public: void open();

	public: void close();

	public: int getCapacity();

	public: GiftShop(string aBoolean);

	public: int incCapacity();

	public: int decCapacity();

	public: bool setStatus();
};

#endif
