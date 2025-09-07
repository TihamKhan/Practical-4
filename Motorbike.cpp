#include "Motorbike.h"

Motorbike::Motorbike(int id) : Vehicle(id) {}

int Motorbike::getParkingDuration() const {
    int duration = static_cast<int>(std::time(nullptr) - timeOfEntry);
    return duration - duration * 0.15; // 15% reduction
}