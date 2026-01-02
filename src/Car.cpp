#include "Car.h"

Car::Car(string regNumber, string brand, string model, double rentPerDay, int seats)
    : Vehicle(regNumber, brand, model, rentPerDay), seats(seats) {}

int Car::getSeats() const {
    return seats;
}

void Car::displayInfo() const {
    cout << "[Car] " << regNumber << " - " << brand << " " << model
         << " | Seats: " << seats
         << " | Rent: ₹" << rentPerDay
         << " | Available: " << (isAvailable ? "Yes" : "No") << endl;
}
