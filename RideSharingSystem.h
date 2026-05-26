#ifndef RIDESHARINGSYSTEM_H
#define RIDESHARINGSYSTEM_H

#include <vector>
#include <iostream>
#include "Passenger.h"
#include "Driver.h"
#include "Ride.h"

using namespace std;

class RideSharingSystem {
public:
    RideSharingSystem(string systemName);
    string getSystemName() const;
    double getTotalPaymentsCollected() const;
    double getTotalDriverPayments() const;
    double getNetBalance() const;

    // Entity management
    void addPassenger(const Passenger& p);
    void addDriver(const Driver& d);
    void addRide(const Ride& r);

    // Search
    Passenger* findPassenger(string passengerID);
    Driver* findDriver(string driverID);
    Ride* findRide(string rideID);

    // Transactions
    void recordPayment(string passengerID, double amount);
    void payDriver(string driverID, double amount);
    void assignDriverToRide(string rideID, string driverID);

    // Listings
    void listPassengers() const;
    void listDrivers() const;
    void listRides() const;

    // Reports
    void displayFinancialReport() const;
    void displayFullStatus() const;

private:
    string systemName;
    vector<Passenger> passengers;
    vector<Driver> drivers;
    vector<Ride> rides;
    double totalPaymentsCollected;
    double totalDriverPayments;
};

#endif // RIDESHARINGSYSTEM_H
