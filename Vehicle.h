#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>
#include <ctime>

class Vehicle {
protected:
    int ID;
    std::time_t timeOfEntry;

public:
    Vehicle(int id);
    virtual ~Vehicle();

    int getID() const;

    // Polymorphic function for parking duration
    virtual int getParkingDuration() const = 0;
};

#endif