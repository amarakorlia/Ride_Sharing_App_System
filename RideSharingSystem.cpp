#include "RideSharingSystem.h"

RideSharingSystem::RideSharingSystem(string systemName)
    : systemName(systemName), totalPaymentsCollected(0.0), totalDriverPayments(0.0) {}

string RideSharingSystem::getSystemName() const { return systemName; }
double RideSharingSystem::getTotalPaymentsCollected() const { return totalPaymentsCollected; }
double RideSharingSystem::getTotalDriverPayments() const { return totalDriverPayments; }
double RideSharingSystem::getNetBalance() const { return totalPaymentsCollected - totalDriverPayments; }

// Entity management
void RideSharingSystem::addPassenger(const Passenger& p) {
    for (const auto& existing : passengers) {
        if (existing.getPassengerID() == p.getPassengerID()) {
            cout << "  Error: Passenger ID " << p.getPassengerID() << " already exists." << endl;
            return;
        }
    }
    passengers.push_back(p);
    cout << "  Success: Added passenger " << p.getName() << " (" << p.getPassengerID() << ")" << endl;
}

void RideSharingSystem::addDriver(const Driver& d) {
    for (const auto& existing : drivers) {
        if (existing.getDriverID() == d.getDriverID()) {
            cout << "  Error: Driver ID " << d.getDriverID() << " already exists." << endl;
            return;
        }
    }
    drivers.push_back(d);
    cout << "  Success: Added driver " << d.getName() << " (" << d.getDriverID() << ")" << endl;
}

void RideSharingSystem::addRide(const Ride& r) {
    for (const auto& existing : rides) {
        if (existing.getRideID() == r.getRideID()) {
            cout << "  Error: Ride ID " << r.getRideID() << " already exists." << endl;
            return;
        }
    }
    rides.push_back(r);
    cout << "  Success: Created ride " << r.getRideID() << " from " << r.getOrigin() << " to " << r.getDestination() << endl;
}

// Search
Passenger* RideSharingSystem::findPassenger(string passengerID) {
    for (auto& p : passengers) {
        if (p.getPassengerID() == passengerID) return &p;
    }
    return nullptr;
}

Driver* RideSharingSystem::findDriver(string driverID) {
    for (auto& d : drivers) {
        if (d.getDriverID() == driverID) return &d;
    }
    return nullptr;
}

Ride* RideSharingSystem::findRide(string rideID) {
    for (auto& r : rides) {
        if (r.getRideID() == rideID) return &r;
    }
    return nullptr;
}

// Transactions
void RideSharingSystem::recordPayment(string passengerID, double amount) {
    Passenger* p = findPassenger(passengerID);
    if (!p) {
        cout << "  Error: Passenger " << passengerID << " not found." << endl;
        return;
    }
    p->recordPayment(amount);
    totalPaymentsCollected += amount;
}

void RideSharingSystem::payDriver(string driverID, double amount) {
    Driver* d = findDriver(driverID);
    if (!d) {
        cout << "  Error: Driver " << driverID << " not found." << endl;
        return;
    }
    d->receiveHonorarium(amount);
    totalDriverPayments += amount;
}

void RideSharingSystem::assignDriverToRide(string rideID, string driverID) {
    Ride* r = findRide(rideID);
    Driver* d = findDriver(driverID);
    if (!r) { cout << "  Error: Ride " << rideID << " not found." << endl; return; }
    if (!d) { cout << "  Error: Driver " << driverID << " not found." << endl; return; }
    r->assignDriver(driverID);
}

// Listings
void RideSharingSystem::listPassengers() const {
    cout << "\n=== Passengers (" << passengers.size() << ") ===" << endl;
    if (passengers.empty()) { cout << "  No passengers registered yet." << endl; return; }
    for (const auto& p : passengers) p.display();
}

void RideSharingSystem::listDrivers() const {
    cout << "\n=== Drivers (" << drivers.size() << ") ===" << endl;
    if (drivers.empty()) { cout << "  No drivers added yet." << endl; return; }
    for (const auto& d : drivers) d.display();
}

void RideSharingSystem::listRides() const {
    cout << "\n=== Rides (" << rides.size() << ") ===" << endl;
    if (rides.empty()) { cout << "  No rides created yet." << endl; return; }
    for (const auto& r : rides) r.display();
}

// Reports
void RideSharingSystem::displayFinancialReport() const {
    cout << "\n====================================" << endl;
    cout << "   FINANCIAL REPORT: " << systemName << endl;
    cout << "====================================" << endl;
    cout << "  Total Payments Collected: NLe" << totalPaymentsCollected << endl;
    cout << "  Total Driver Payments:    NLe" << totalDriverPayments << endl;
    cout << "  Net Balance:              NLe" << getNetBalance() << endl;
    cout << "====================================" << endl;
}

void RideSharingSystem::displayFullStatus() const {
    cout << "\n==================================================" << endl;
    cout << "   FULL STATUS REPORT: " << systemName << endl;
    cout << "==================================================" << endl;
    listDrivers();
    listPassengers();
    listRides();
    displayFinancialReport();
}
