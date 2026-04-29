#include "Dealership.h"
#include <iostream>
#include <iomanip>

using namespace std;

Dealership::Dealership(string name, unsigned int capacity) : name(name), Max_Capacity(capacity) {}

void Dealership::Add_Showroom(Showroom s) {
    if (showrooms.size() >= Max_Capacity) {
        cout << "Dealership is full, can't add another showroom!" << endl;
    } else {
        showrooms.push_back(s);
    }
}

float Dealership::Average_Price() const {
    float totalValue = 0;
    int totalVehicles = 0;

    for (const Showroom& showroom : showrooms) {
        totalValue += showroom.Inventory_Value();
        totalVehicles += showroom.Vehicle_List().size();
    }

    if (totalVehicles == 0) {
        return 0.0;
    }

    return totalValue / totalVehicles;
}

void Dealership::Inventory() const {
    if (showrooms.empty()) {
        cout << name << " is empty!" << endl;
        cout << "Average car price: $0.00" << flush;
        return;
    }

    for (size_t i = 0; i < showrooms.size(); ++i) {
        showrooms[i].Inventory();
        if (i < showrooms.size() - 1) {
            cout << endl;
        }
    }

    cout << "\nAverage car price: $" << fixed << setprecision(2) << Average_Price() << flush;
}
