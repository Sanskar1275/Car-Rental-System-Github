#ifndef CAR_H
#define CAR_H

#include "Vehicle.h"

class Car : public Vehicle {
    int seats;

public:
    Car(string regNumber, string brand, string model, double rentPerDay, int seats);
    int getSeats() const;
    void displayInfo() const override;
};

#endif
