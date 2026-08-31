#include <vector>
#include <iostream>
using namespace std;

#ifndef __CLI_h__
#define __CLI_h__

#include "composite/comp-h/ThemeParkElement.h"
// #include "Observer.h"
// #include "Client.h"

class ThemeParkElement;
class Observer;
class Client;
class CLI;

class CLI
{
	private: 
		ThemeParkElement* _map;

	public:
		void addNotification(string notification);
};

#endif
