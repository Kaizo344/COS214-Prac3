#include <exception>
#include <vector>
using namespace std;

#ifndef __ThemeParkZone_h__
#define __ThemeParkZone_h__

#include "ThemeParkElement.h"

// class ThemeParkElement;
class ThemeParkZone;

__abstract class ThemeParkZone: public ThemeParkElement
{
	public: std::vector<ThemeParkElement*> _unnamed_ThemeParkElement_;

	public: void add(ThemeParkElement* aE);

	public: virtual void reportStatus() = 0;
};

#endif
