//
// Created by contr on 1/30/2025.
//
#ifndef SHOWROOM_H
#define SHOWROOM_H
#include "Vehicle.h"
#include <vector>
#include <string>

using namespace std;

class Showroom {
private:
    string name;                  // Name of the showroom
    vector<Vehicle> vehicles;      // List of vehicles in the showroom
    unsigned int maxCapacity;      // Max number of vehicles showroom can hold

public:
    // Default Constructor
    Showroom(string name = "Unnamed Showroom", unsigned int capacity = 0);

    // Get list of vehicles
    vector<Vehicle> Vehicle_List() const;

    // Add a vehicle to the showroom
    void Add_Vehicle(Vehicle v);

    // Display all vehicles in the showroom
    void Inventory() const;

    // Calculate and return the total inventory value
    float Inventory_Value() const;
};

#endif
