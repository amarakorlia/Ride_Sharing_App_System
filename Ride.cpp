#include "Ride.h"

Ride::Ride(string id, string origin, string destination, double distance, double price)
    : rideID(id), origin(origin), destination(destination), distance(distance), price(price), assignedDriverID("") {}

string Ride::getRideID() const { return rideID; }
string Ride::getOrigin() const { return origin; }
string Ride::getDestination() const { return destination; }
double Ride::getDistance() const { return distance; }
double Ride::getPrice() const { return price; }
string Ride::getAssignedDriverID() const { return assignedDriverID; }

void Ride::assignDriver(string driverID) {
    assignedDriverID = driverID;
    cout << "  Success: Driver " << driverID << " assigned to ride " << rideID << endl;
}

void Ride::display() const {
    cout << "  Ride ID: " << rideID << " | From: " << origin << " -> " << destination
         << " | Distance: " << distance << " km | Price: NLe" << price;
    if (!assignedDriverID.empty()) {
        cout << " | Driver: " << assignedDriverID;
    }
    cout << endl;
}
