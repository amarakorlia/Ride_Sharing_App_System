#include "Driver.h"

Driver::Driver(string id, string n, string r, double honorarium)
    : driverID(id), name(n), role(r), honorarium(honorarium), totalEarned(0.0) {}

string Driver::getDriverID() const { return driverID; }
string Driver::getName() const { return name; }
string Driver::getRole() const { return role; }
double Driver::getHonorarium() const { return honorarium; }
double Driver::getTotalEarned() const { return totalEarned; }

void Driver::receiveHonorarium(double amount) {
    if (amount <= 0) {
        cout << "  Error: Payment amount must be positive." << endl;
        return;
    }
    totalEarned += amount;
    cout << "  Success: Disbursed " << amount << " to driver " << name << " (" << driverID << ")" << endl;
}

void Driver::display() const {
    cout << "  ID: " << driverID << " | Name: " << name << " | Role: " << role
         << " | Honorarium: NLe" << honorarium
         << " | Total Earned: NLe" << totalEarned << endl;
}
