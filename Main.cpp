/**
 * @file main.cpp
 * @brief Entry point and driver program for the EventFlow Event Management System.
 *
 * @details Demonstrates construction of the Composite hierarchy (DinoZone, SpaceZone, JungleZone,
 * attractions), registration of Observers (RideObserver, ResturantObserver, GiftshopObserver), CLI
 * command execution, and the 6 notice/order types (open, close, adultDay, capacityAlert, weatherAlert, evacuate).
 *
 * @author Rynhardt (University of Pretoria)
 * @date 2026
 */

#include <iostream>
#include "CLI.h"
#include "Client.h"
#include "Observer.h"
#include "RideObserver.h"
#include "ResturantObserver.h"
#include "GiftshopObserver.h"

#include "composite/comp-h/ThemeParkElement.h"
#include "composite/comp-h/ThemeParkZone.h"
#include "composite/comp-h/DinoZone.h"
#include "composite/comp-h/SpaceZone.h"
#include "composite/comp-h/JungleZone.h"
#include "composite/comp-h/AdultRolercoaster.h"
#include "composite/comp-h/KidsRIde.h"
#include "composite/comp-h/WaterRide.h"
#include "composite/comp-h/Resturant.h"
#include "composite/comp-h/GiftShop.h"

using namespace std;

int main() {
    cout << "==================================================" << endl;
    cout << "   Theme Park Event Management System (EventFlow)  " << endl;
    cout << "==================================================" << endl << endl;

    cout << "[1] Building theme park layout..." << endl;
    DinoZone* rootZone = new DinoZone();
    SpaceZone* spaceSector = new SpaceZone();
    JungleZone* jungleSector = new JungleZone();

    AdultRolercoaster* rollerCoaster = new AdultRolercoaster(false, 8);
    KidsRIde* carousel = new KidsRIde(true, 5);
    WaterRide* logFlume = new WaterRide(true, 10);
    Resturant* diner = new Resturant(true, 12);
    GiftShop* giftShop = new GiftShop(true, 6);

    spaceSector->add(rollerCoaster);
    spaceSector->add(giftShop);

    jungleSector->add(carousel);
    jungleSector->add(logFlume);
    jungleSector->add(diner);

    rootZone->add(spaceSector);
    rootZone->add(jungleSector);

    cout << "[2] Setting up CLI instances..." << endl;
    CLI rootCli(rootZone);
    CLI subCli(spaceSector);

    cout << "[3] Registering Observers..." << endl;
    RideObserver* rideObs = new RideObserver(&rootCli);
    ResturantObserver* restObs = new ResturantObserver(&rootCli);
    GiftshopObserver* giftObs = new GiftshopObserver(&rootCli);

    rollerCoaster->attach(rideObs);
    carousel->attach(rideObs);
    logFlume->attach(rideObs);
    diner->attach(restObs);
    giftShop->attach(giftObs);
    rootZone->attach(rideObs);

    cout << "[4] Testing CLI open() and close() commands:" << endl;
    rootCli.open();
    subCli.close();
    rootCli.open();
    cout << endl;

    cout << "[5] Testing weatherAlert():" << endl;
    cout << "(Coaster & Kids Ride close; Water Ride, Restaurant, Gift Shop stay open)" << endl;
    rootZone->weatherAlert();
    rootZone->reportStatus();
    cout << endl;

    cout << "[6] Testing adultDay():" << endl;
    cout << "(Kids Ride closes)" << endl;
    rootZone->adultDay();
    rootZone->reportStatus();
    cout << endl;

    cout << "[7] Testing capacityAlert() (capacity >= 9):" << endl;
    rollerCoaster->incCapacity(); // 8 -> 9, triggers alert
    cout << endl;

    cout << "[8] Testing direct map evacuate():" << endl;
    cout << "(All capacities set to 0, all elements closed)" << endl;
    rootZone->evacuate();
    rootZone->reportStatus();
    cout << endl;

    cout << "[9] Cleaning up..." << endl;
    delete rollerCoaster;
    delete carousel;
    delete logFlume;
    delete diner;
    delete giftShop;
    delete spaceSector;
    delete jungleSector;
    delete rootZone;
    delete rideObs;
    delete restObs;
    delete giftObs;

    cout << "Simulation completed smoothly." << endl;
    return 0;
}
