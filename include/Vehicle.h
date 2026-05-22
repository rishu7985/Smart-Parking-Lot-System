#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>

using namespace std;

class Vehicle {

protected:
    string number;

public:

    Vehicle(string num);

    virtual double calculateFee(int hours)=0;

    string getNumber();
};

#endif