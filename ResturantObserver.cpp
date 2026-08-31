#include <exception>
using namespace std;

#include "ResturantObserver.h"
#include "State.h"
#include "Observer.h"

void ResturantObserver::update(string aS, int i) {
	string result;
	result += "New restaurant notification\n";
	result += "\t" + aS + "\n";
	result += ("\t" + string("New capacity is ") + to_string(i) + "\n");

	centre->addNotification(result);
}

