#include "ParkingLot.h"

ParkingLot::ParkingLot(int cap) : capacity(cap), count(0) {
    vehicles = new Vehicle*[capacity];
}

ParkingLot::~ParkingLot() {
    for (int i = 0; i < count; i++) {
        delete vehicles[i];
    }
    delete[] vehicles;
}

int ParkingLot::getCount() const {
    return count;
}

bool ParkingLot::parkVehicle(Vehicle* v) {
    if (count < capacity) {
        vehicles[count++] = v;
        return true;
    } else {
        std::cout << "The lot is full\n";
        delete v; // avoid memory leak
        return false;
    }
}

bool ParkingLot::unparkVehicle(int id) {
    for (int i = 0; i < count; i++) {
        if (vehicles[i]->getID() == id) {
            delete vehicles[i];
            for (int j = i; j < count-1; j++) {
                vehicles[j] = vehicles[j+1];
            }
            count--;
            return true;
        }
    }
    std::cout << "Vehicle not in the lot\n";
    return false;
}
int ParkingLot::countOverstayingVehicles(int maxParkingDuration) const {
    int countOver = 0;
    for (int i = 0; i < count; i++) {
        if (vehicles[i]->getParkingDuration() > maxParkingDuration) {
            countOver++;
        }
    }
    return countOver;
}