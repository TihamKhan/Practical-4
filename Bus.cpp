#include "Bus.h"

Bus::Bus(int id) : Vehicle(id) {}

int Bus::getParkingDuration() const {
    int duration = static_cast<int>(std::time(nullptr) - timeOfEntry);
    return duration - duration * 0.25; // 25% reduction
}