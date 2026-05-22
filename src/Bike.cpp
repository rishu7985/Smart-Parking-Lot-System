#include "Bike.h"

Bike::Bike(string num) : Vehicle(num) {}

double Bike::calculateFee(int hours) {

    return hours * 10;
}