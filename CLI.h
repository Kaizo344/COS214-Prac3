#include <vector>
using namespace std;

#ifndef __CLI_h__
#define __CLI_h__

#include "ThemeParkElement.h"
// #include "Observer.h"
// #include "Client.h"

class ThemeParkElement;
class Observer;
class Client;
class CLI;

class CLI
{
	private: ThemeParkElement _map;
	private: vector<Observer*> _observers;
	public: Client* _unnamed_Client_;
	public: Observer* _unnamed_Observer_;
	public: ThemeParkElement* _unnamed_ThemeParkElement_;
};

#endif
