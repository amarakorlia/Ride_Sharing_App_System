#include <iostream>
#include <cstring>
#include <limits>
#include <iomanip>
#include <algorithm>
#include "Passenger.h"
#include "Driver.h"
#include "Ride.h"
#include "RideSharingSystem.h"

using namespace std;

// Utility: clear the input stream buffer
void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void showWelcome() {
    cout << "\n+-----------------------------------------------------+\n"
         << "|          Welcome to the Ride Sharing Service      |\n"
         << "|          Benjamin's Ride Sharing Platform             |\n"
         << "+-----------------------------------------------------+\n";
}

void showMenu() {
    cout << "\n=====================================================\n"
         << "           RIDE SHARING SYSTEM DASHBOARD           \n"
         << "=====================================================\n"
         << "  [1]  Display Full System Status Report\n"
         << "  [2]  List All Passengers\n"
         << "  [3]  Register a New Passenger\n"
         << "  [4]  Record Passenger Payment (Ride Fare)\n"
         << "  [5]  List All Drivers\n"
         << "  [6]  Add a New Driver\n"
         << "  [7]  Disburse Driver Earnings\n"
         << "  [8]  List All Rides\n"
         << "  [9]  Create a New Ride Request\n"
         << "  [10] Assign Driver to Ride\n"
         << "  [11] View Financial Report\n"
         << "  [12] Exit System\n"
         << "=====================================================\n"
         << "Select an option (1-12): ";
}

int main() {
    showWelcome();

    // Initialize the Ride Sharing System
    RideSharingSystem system("Pinto's Ride Sharing Platform");

    // Preload some passengers
    Passenger p1("PAS001", "Aminata Koroma",   "aminata@example.com", 500.0);
    Passenger p2("PAS002", "Ibrahim Sesay",    "ibrahim@example.com",  500.0);
    Passenger p3("PAS003", "Fatmata Kamara",   "fatmata@example.com",  500.0);
    system.addPassenger(p1);
    system.addPassenger(p2);
    system.addPassenger(p3);

    // Preload some drivers
    Driver d1("DRV001", "John Doe", "Sedan", 3000.0);
    Driver d2("DRV002", "Jane Smith", "SUV", 3500.0);
    system.addDriver(d1);
    system.addDriver(d2);

    // Sample ride requests
    Ride r1("RIDE001", "Downtown", "Airport", 15.0);
    Ride r2("RIDE002", "Station", "Mall", 5.0);
    system.addRide(r1);
    system.addRide(r2);

    int choice = 0;
    while (true) {
        showMenu();
        if (!(cin >> choice)) {
            cout << "  Error: Invalid input. Please enter a number.\n";
            clearInput();
            continue;
        }

        if (choice == 12) {
            cout << "\nThank you for using the Ride Sharing Service. Goodbye!\n";
            break;
        }

        switch (choice) {
            case 1:
                system.displayFullStatus();
                break;
            case 2:
                system.listPassengers();
                break;
            case 3: {
                string id, name, email;
                double budget;
                cout << "\n--- Register New Passenger ---\n";
                cout << "  Enter Passenger ID (e.g. PAS004): ";
                cin >> id;
                cout << "  Enter Full Name: ";
                clearInput();
                getline(cin, name);
                cout << "  Enter Email Address: ";
                getline(cin, email);
                cout << "  Enter Budget (NLe): ";
                while (!(cin >> budget) || budget < 0) {
                    cout << "    Invalid input. Enter a positive amount: ";
                    clearInput();
                }
                system.addPassenger(Passenger(id, name, email, budget));
                break;
            }
            case 4: {
                string id;
                double amount;
                cout << "\n--- Record Passenger Payment (Ride Fare) ---\n";
                cout << "  Enter Passenger ID: ";
                cin >> id;
                cout << "  Enter Payment Amount (NLe): ";
                while (!(cin >> amount) || amount <= 0) {
                    cout << "    Invalid amount. Enter a positive number: ";
                    clearInput();
                }
                system.recordPayment(id, amount);
                break;
            }
            case 5:
                system.listDrivers();
                break;
            case 6: {
                string id, name, vehicle;
                double honorarium;
                cout << "\n--- Add New Driver ---\n";
                cout << "  Enter Driver ID (e.g. DRV003): ";
                cin >> id;
                cout << "  Enter Full Name: ";
                clearInput();
                getline(cin, name);
                cout << "  Enter Vehicle Type: ";
                getline(cin, vehicle);
                cout << "  Enter Monthly Honorarium (NLe): ";
                while (!(cin >> honorarium) || honorarium < 0) {
                    cout << "    Invalid input. Enter a positive number: ";
                    clearInput();
                }
                system.addDriver(Driver(id, name, vehicle, honorarium));
                break;
            }
            case 7: {
                string id;
                double amount;
                cout << "\n--- Disburse Driver Earnings ---\n";
                cout << "  Enter Driver ID: ";
                cin >> id;
                cout << "  Enter Payment Amount (NLe): ";
                while (!(cin >> amount) || amount <= 0) {
                    cout << "    Invalid amount. Enter a positive number: ";
                    clearInput();
                }
                system.payDriver(id, amount);
                break;
            }
            case 8:
                system.listRides();
                break;
            case 9: {
                string rideID, origin, destination; double distance;
                cout << "\n--- Create New Ride Request ---\n";
                cout << "  Enter Ride ID (e.g. RIDE003): ";
                cin >> rideID;
                cout << "  Enter Origin Location: ";
                clearInput();
                getline(cin, origin);
                cout << "  Enter Destination Location: ";
                getline(cin, destination);
                cout << "  Enter Distance (km): ";
                while (!(cin >> distance) || distance <= 0) {
                    cout << "    Invalid distance. Enter a positive number: ";
                    clearInput();
                }
                system.addRide(Ride(rideID, origin, destination, distance));
                break;
            }
            case 10: {
                string rideID, driverID;
                cout << "\n--- Assign Driver to Ride ---\n";
                cout << "  Enter Ride ID: ";
                cin >> rideID;
                cout << "  Enter Driver ID: ";
                cin >> driverID;
                system.assignDriverToRide(rideID, driverID);
                break;
            }
            case 11:
                system.displayFinancialReport();
                break;
            default:
                cout << "  Error: Invalid option. Please choose from 1 to 12.\n";
        }
    }

    return 0;
}
