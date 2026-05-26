#ifndef RIDE_H
#define RIDE_H

#include <iostream>
#include <cstring>

using namespace std;

class Ride {
public:
    Ride(string id, string origin, string destination, double distance, double price = 0.0);
    string getRideID() const;
    string getOrigin() const;
    string getDestination() const;
    double getDistance() const;
    double getPrice() const;
    string getAssignedDriverID() const;
    void assignDriver(string driverID);
    void display() const;
private:
    string rideID;
    string origin;
    string destination;
    double distance;
    double price;
    string assignedDriverID; // empty if not assigned
};

#endif // RIDE_H
