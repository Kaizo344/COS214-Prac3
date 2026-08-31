#include <exception>
#include <vector>
using namespace std;

#include "ThemeParkElement.h"
#include "Observer.h"
#include "ThemeParkZone.h"
#include "CLI.h"
#include "State.h"

void ThemeParkElement::notify() {
	throw "Not yet implemented";
}

void ThemeParkElement::dettach(Observer* aObserver) {
	throw "Not yet implemented";
}

void ThemeParkElement::attach(Observer* aObserver) {
	throw "Not yet implemented";
}

void ThemeParkElement::reportStatus() {
	throw "Not yet implemented";
}

void ThemeParkElement::open() {
	throw "Not yet implemented";
}

void ThemeParkElement::close() {
	throw "Not yet implemented";
}

int ThemeParkElement::getCapacity() {
	throw "Not yet implemented";
}

int ThemeParkElement::incCapacity() {
	throw "Not yet implemented";
}

int ThemeParkElement::decCapacity() {
	throw "Not yet implemented";
}

bool ThemeParkElement::setStatus() {
	throw "Not yet implemented";
}

