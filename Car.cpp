#include "Car.h"

Car::Car(int id) : Vehicle(id) {}

int Car::getParkingDuration() const {
    int duration = static_cast<int>(std::time(nullptr) - timeOfEntry);
    return duration - duration * 0.10; // 10% reduction
}