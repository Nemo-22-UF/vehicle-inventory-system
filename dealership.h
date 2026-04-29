//
// Created by contr on 1/30/2025.
//

#ifndef DEALERSHIP_H
#define DEALERSHIP_H

#include "Showroom.h"
#include <vector>
#include <string>

using namespace std;

class Dealership {
private:
    string name;
    vector<Showroom> showrooms;
    unsigned int Max_Capacity;

public:
    Dealership(string name = "Generic Dealership", unsigned int capacity = 0);

    void Add_Showroom(Showroom s);

    float Average_Price() const;

    void Inventory() const;
};

#endif
