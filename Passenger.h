#ifndef PASSENGER_H
#define PASSENGER_H

#include <iostream>
#include <cstring>

using namespace std;

class Passenger {
public:
    Passenger(string id, string n, string email, double budget = 500.0);
    string getPassengerID() const;
    string getName() const;
    string getEmail() const;
    double getTotalFeesPaid() const;
    double getBudget() const;
    double getRemainingBudget() const;
    double getLastRideScore() const;
    void recordPayment(double amount);
    void setLastRideScore(double score);
    void display() const;
private:
    string passengerID;
    string name;
    string email;
    double totalFeesPaid;
    double budget;
    double lastRideScore; // -1 if none
};

#endif // PASSENGER_H
