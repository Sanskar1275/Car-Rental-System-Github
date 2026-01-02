#include <iostream>
#include "CarRentalSystem.h"
using namespace std;

int main() {
    CarRentalSystem system;
    int choice;

    do {
        cout << "\n========= CAR RENTAL SYSTEM =========\n";
        cout << "1. Add Vehicle\n";
        cout << "2. Show Vehicles\n";
        cout << "3. Register Customer\n";
        cout << "4. Show Customers\n";
        cout << "5. Rent Vehicle\n";
        cout << "6. Show Rentals\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: system.addVehicle(); break;
            case 2: system.showVehicles(); break;
            case 3: system.registerCustomer(); break;
            case 4: system.showCustomers(); break;
            case 5: system.rentVehicle(); break;
            case 6: system.showRentals(); break;
            case 0: cout << "Thank you for using Car Rental System!\n"; break;
            default: cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 0);

    return 0;
}
