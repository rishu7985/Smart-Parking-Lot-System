#ifndef PARKINGLOT_H
#define PARKINGLOT_H

#include <vector>
#include "Vehicle.h"

class ParkingLot {

private:

    std::vector<Vehicle*> vehicles;

public:

    void parkVehicle(Vehicle* v);

    void displayVehicles();
};

#endif