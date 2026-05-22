#include "Car.h"

Car::Car(string num) : Vehicle(num) {}

double Car::calculateFee(int hours) {

    return hours * 20;
}