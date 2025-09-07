#include "Vehicle.h"

Vehicle::Vehicle(int id) : ID(id) {
    timeOfEntry = std::time(nullptr); // current time
}

Vehicle::~Vehicle() {}

int Vehicle::getID() const {
    return ID;
}