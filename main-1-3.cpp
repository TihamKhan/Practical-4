#include <iostream>
#include "ParkingLot.h"
#include "Car.h"
#include "Bus.h"
#include "Motorbike.h"

int main() {
    ParkingLot lot(10);

    // Park 5 Cars, 3 Buses, 2 Motorbikes
    for (int i = 0; i < 5; i++) lot.parkVehicle(new Car(i+1));
    for (int i = 0; i < 3; i++) lot.parkVehicle(new Bus(6+i));
    for (int i = 0; i < 2; i++) lot.parkVehicle(new Motorbike(9+i));

    std::cout << "Simulating parking... wait a few seconds.\n";
    std::this_thread::sleep_for(std::chrono::seconds(20));

    int overstaying = lot.countOverstayingVehicles(15);
    std::cout << "Number of overstaying vehicles (>15s): " << overstaying << "\n";

    return 0;
}