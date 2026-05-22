#include <iostream>
#include "ParkingLot.h"

using namespace std;

void ParkingLot::parkVehicle(Vehicle* v) {

    vehicles.push_back(v);

    cout << "Vehicle Parked Successfully\n";
}

void ParkingLot::displayVehicles() {

    cout << "\nParked Vehicles:\n";

    for(auto v : vehicles) {

        cout << v->getNumber() << endl;
    }
}