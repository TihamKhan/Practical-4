#ifndef PARKINGLOT_H
#define PARKINGLOT_H

#include "Vehicle.h"
#include <iostream>

class ParkingLot {
private:
    Vehicle** vehicles;
    int capacity;
    int count;

public:
    ParkingLot(int cap);
    ~ParkingLot();
    int countOverstayingVehicles(int maxParkingDuration) const;

    int getCount() const;
    bool parkVehicle(Vehicle* v);
    bool unparkVehicle(int id);
};

#endif