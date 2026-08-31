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
    cout << "   theme park event management system             " << endl;
    cout << "==================================================" << endl << endl;

    cout << "[1] setting up cli and client..." << endl;
    CLI cli;
    Client client;
    client._unnamed_CLI_ = &cli;
    (void)client;
    cout << "cli and client are ready." << endl << endl;

    cout << "[2] setting up notification watchers..." << endl;
    RideObserver* rideObs = new RideObserver(&cli);
    ResturantObserver* restObs = new ResturantObserver(&cli);
    GiftshopObserver* giftObs = new GiftshopObserver(&cli);
    cout << "watchers created." << endl << endl;

    cout << "[3] building theme park layout..." << endl;
    DinoZone* rootZone = new DinoZone();
    SpaceZone* spaceSector = new SpaceZone();
    JungleZone* jungleSector = new JungleZone();

    AdultRolercoaster* rollerCoaster = new AdultRolercoaster(false, 30);
    KidsRIde* carousel = new KidsRIde(true, 15);
    WaterRide* logFlume = new WaterRide(false, 25);
    Resturant* diner = new Resturant(true, 80);
    GiftShop* giftShop = new GiftShop(true, 40);

    spaceSector->add(rollerCoaster);
    spaceSector->add(giftShop);

    jungleSector->add(carousel);
    jungleSector->add(logFlume);
    jungleSector->add(diner);

    rootZone->add(spaceSector);
    rootZone->add(jungleSector);

    cout << "theme park layout built." << endl << endl;

    cout << "[4] connecting watchers to park areas..." << endl;
    rollerCoaster->attach(rideObs);
    carousel->attach(rideObs);
    logFlume->attach(rideObs);
    diner->attach(restObs);
    giftShop->attach(giftObs);
    
    rootZone->attach(rideObs);
    cout << "watchers connected to rides, shops, and zones." << endl << endl;

    cout << "[5] checking initial park status:" << endl;
    cout << "--------------------------------------------------" << endl;
    rootZone->reportStatus();
    cout << "--------------------------------------------------" << endl << endl;

    cout << "[6] updating ride and shop capacities..." << endl;
    cout << "increasing roller coaster capacity..." << endl;
    rollerCoaster->incCapacity();
    cout << "new roller coaster capacity: " << rollerCoaster->getCapacity() << endl;

    cout << "decreasing diner capacity..." << endl;
    diner->decCapacity();
    cout << "new diner capacity: " << diner->getCapacity() << endl;

    cout << "toggling roller coaster status..." << endl;
    rollerCoaster->setStatus();

    cout << "toggling diner status..." << endl;
    diner->setStatus();
    cout << endl;

    cout << "[7] opening the entire main zone..." << endl;
    cout << "--------------------------------------------------" << endl;
    rootZone->open();
    cout << "--------------------------------------------------" << endl << endl;

    cout << "[8] disconnecting watcher from roller coaster..." << endl;
    rollerCoaster->dettach(rideObs);
    cout << "closing roller coaster (no notification should be sent)..." << endl;
    rollerCoaster->close();
    cout << "reconnecting watcher to roller coaster..." << endl;
    rollerCoaster->attach(rideObs);
    cout << endl;

    cout << "[9] moving gift shop from space sector to jungle sector..." << endl;
    spaceSector->remove(giftShop);
    jungleSector->add(giftShop);
    cout << "gift shop successfully moved." << endl;
    cout << "updated main zone status:" << endl;
    cout << "--------------------------------------------------" << endl;
    rootZone->reportStatus();
    cout << "--------------------------------------------------" << endl << endl;

    cout << "[10] shutting down and cleaning up..." << endl;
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

    cout << "theme park simulation finished smoothly." << endl;
    return 0;
}
