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

	public: void reportStatus();

	public: void open();

	public: void close();

	public: int getCapacity();
};

#endif
