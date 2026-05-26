#ifndef DRIVER_H
#define DRIVER_H

#include <iostream>
#include <cstring>

using namespace std;

class Driver {
    public:
        Driver(string id, string n, string r, double honorarium = 3000.0);
        string getDriverID() const;
        string getName() const;
        string getRole() const;
        double getHonorarium() const;
        double getTotalEarned() const;
        void receiveHonorarium(double amount);
        void display() const;
    private:
        string driverID;
        string name;
        string role;
        double honorarium;
        double totalEarned;
};

#endif // DRIVER_H
