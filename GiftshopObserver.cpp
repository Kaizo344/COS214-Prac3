#include <exception>
#include <string>
using namespace std;

#include "GiftshopObserver.h"

void GiftshopObserver::update(string aS, int i) {
	string result;
	result += "New giftshop notification\n";
	result += "\t" + aS + "\n";
	result += ("\t" + string("New capacity is ") + to_string(i) + "\n");

	centre->addNotification(result);
}

