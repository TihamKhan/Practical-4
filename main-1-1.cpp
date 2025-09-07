#include <iostream>
#include "Car.h"
#include "Bus.h"
#include "Motorbike.h"

int main() {
    int n;
    std::cout << "Enter number of vehicles: ";
    std::cin >> n;

    Vehicle* vehicles[n];

    for (int i = 0; i < n; i++) {
        int type;
        std::cout << "Enter type for vehicle " << i+1 
                  << " (1=Car, 2=Bus, 3=Motorbike): ";
        std::cin >> type;

        if (type == 1) vehicles[i] = new Car(i+1);
        else if (type == 2) vehicles[i] = new Bus(i+1);
        else vehicles[i] = new Motorbike(i+1);
    }

    std::cout << "\nParking durations (with reductions):\n";
    for (int i = 0; i < n; i++) {
        std::cout << "Vehicle ID " << vehicles[i]->getID()
                  << ": " << vehicles[i]->getParkingDuration()
                  << " seconds\n";
        delete vehicles[i];
    }

    return 0;
}