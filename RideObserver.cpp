#include <exception>
using namespace std;

#include "RideObserver.h"

void RideObserver::update(string aS, int i) {
	string result;
	result += "New ride notification\n";
	result += "\t" + aS + "\n";
	result += ("\t" + string("New capacity is ") + to_string(i) + "\n");

	centre->addNotification(result);
}

