#include <iostream>
#include "ParkingLot.h"
#include "Car.h"
#include "Bus.h"
#include "Motorbike.h"

int main() {
    ParkingLot lot(10);

    while (lot.getCount() < 10) {
        int type;
        std::cout << "Enter type of vehicle (1=Car, 2=Bus, 3=Motorbike): ";
        std::cin >> type;

        Vehicle* v;
        if (type == 1) v = new Car(lot.getCount() + 1);
        else if (type == 2) v = new Bus(lot.getCount() + 1);
        else v = new Motorbike(lot.getCount() + 1);

        lot.parkVehicle(v);
    }

    int removeID;
    std::cout << "Enter ID of vehicle to remove: ";
    std::cin >> removeID;

    lot.unparkVehicle(removeID);

    return 0;
}