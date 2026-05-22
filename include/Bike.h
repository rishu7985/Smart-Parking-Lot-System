#ifndef BIKE_H
#define BIKE_H

#include "Vehicle.h"

class Bike : public Vehicle {

public:

    Bike(string num);

    double calculateFee(int hours) override;
};

#endif