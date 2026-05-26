#include "Passenger.h"
#include <iomanip>


Passenger::Passenger(string id, string n, string email, double budget)
    : passengerID(id), name(n), email(email), totalFeesPaid(0.0), budget(budget), lastRideScore(-1.0) {}

string Passenger::getPassengerID() const { return passengerID; }
string Passenger::getName() const { return name; }
string Passenger::getEmail() const { return email; }
double Passenger::getTotalFeesPaid() const { return totalFeesPaid; }
double Passenger::getBudget() const { return budget; }
double Passenger::getRemainingBudget() const { return budget - totalFeesPaid; }
double Passenger::getLastRideScore() const { return lastRideScore; }

void Passenger::recordPayment(double amount) {
    if (amount <= 0) {
        cout << "  Error: Payment amount must be positive." << endl;
        return;
    }
    double remaining = getRemainingBudget();
    if (amount > remaining) {
        cout << "  Warning: Payment exceeds remaining budget (NLe" << remaining << "). Adjusting to remaining." << endl;
        amount = remaining;
    }
    totalFeesPaid += amount;
    cout << "  Success: Recorded payment NLe" << amount << " for passenger " << name << " (" << passengerID << ")" << endl;
}

void Passenger::setLastRideScore(double score) {
    lastRideScore = score;
}

void Passenger::display() const {
    cout << "  ID: " << passengerID << " | Name: " << name << " | Email: " << email
         << " | Paid: NLe" << totalFeesPaid << "/NLe" << budget;
    if (lastRideScore >= 0) {
        cout << " | Last Ride Score: " << fixed << setprecision(1) << lastRideScore << "%";
    }
    cout << endl;
}
