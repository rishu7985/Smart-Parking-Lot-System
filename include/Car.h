#ifndef CAR_H
#define CAR_H

#include "Vehicle.h"

class Car : public Vehicle {

public:

    Car(string num);

    double calculateFee(int hours) override;
};

#endif