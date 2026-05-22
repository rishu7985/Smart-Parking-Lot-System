#include "Truck.h"

Truck::Truck(string num) : Vehicle(num) {}

double Truck::calculateFee(int hours) {

    return hours * 40;
}