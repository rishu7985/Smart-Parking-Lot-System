#ifndef TRUCK_H
#define TRUCK_H

#include "Vehicle.h"

class Truck : public Vehicle {

public:

    Truck(string num);

    double calculateFee(int hours) override;
};

#endif