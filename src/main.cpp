#include <iostream>

#include "Car.h"
#include "Bike.h"
#include "Truck.h"
#include "ParkingLot.h"

using namespace std;

int main() {

    ParkingLot p;

    int choice;

    while(true) {

        cout << "\n===== SMART PARKING SYSTEM =====\n";

        cout << "1. Park Car\n";
        cout << "2. Park Bike\n";
        cout << "3. Park Truck\n";
        cout << "4. Display Vehicles\n";
        cout << "5. Exit\n";

        cin >> choice;

        if(choice == 5)
            break;

        string num;

        switch(choice) {

            case 1:

                cout << "Enter Car Number: ";
                cin >> num;

                p.parkVehicle(new Car(num));

                break;

            case 2:

                cout << "Enter Bike Number: ";
                cin >> num;

                p.parkVehicle(new Bike(num));

                break;

            case 3:

                cout << "Enter Truck Number: ";
                cin >> num;

                p.parkVehicle(new Truck(num));

                break;

            case 4:

                p.displayVehicles();

                break;

            default:

                cout << "Invalid Choice\n";
        }
    }

    return 0;
}