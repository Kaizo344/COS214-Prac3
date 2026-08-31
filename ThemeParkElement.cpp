#include <exception>
#include <vector>
using namespace std;

#include "ThemeParkElement.h"
#include "State.h"
#include "Observer.h"
#include "ThemeParkZone.h"
#include "CLI.h"

void ThemeParkElement::notify() {
	throw "Not yet implemented";
}

void ThemeParkElement::update(State aState) {
	throw "Not yet implemented";
}

void ThemeParkElement::dettach(Observer* aObserver) {
	throw "Not yet implemented";
}

void ThemeParkElement::attach(Observer* aObserver) {
	throw "Not yet implemented";
}

State* ThemeParkElement::getState() {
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

