#include "Showroom.h"
#include <iostream>

using namespace std;

// Constructor initializes showroom name and max capacity
Showroom::Showroom(string name, unsigned int capacity) : name(name), maxCapacity(capacity) {}

// Return the list of vehicles
vector<Vehicle> Showroom::Vehicle_List() const {
    return vehicles;
}

// Add a vehicle if capacity allows, otherwise print a warning
void Showroom::Add_Vehicle(Vehicle v) {
    if (vehicles.size() >= maxCapacity) {
        cout << "Showroom is full! Cannot add " << v.Year_Make_Model() << endl;
    } else {
        vehicles.push_back(v);
    }
}

// Display all vehicles in the showroom
void Showroom::Inventory() const {
    if (vehicles.empty()) {
        cout << name << " is empty!" << endl;
        return;
    }

    cout << "Vehicles in " << name << ":" << endl;
    for (const Vehicle& v : vehicles) {
        v.Display();
    }
}

// Calculate total inventory value
float Showroom::Inventory_Value() const {
    float totalValue = 0;
    for (const Vehicle& v : vehicles) {
        totalValue += v.Price();
    }
    return totalValue;
}
