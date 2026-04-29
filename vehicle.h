#ifndef VEHICLE_H
#define VEHICLE_H
#include <string>
using namespace std;

class Vehicle {
private:
    string make;
    string model;
    int year;
    float price;
    int mileage;

public:
    Vehicle();

    Vehicle(string make, string model, int year, float price, int mileage);

    void Display() const;

    string Year_Make_Model() const;

    float Price() const;
};

#endif
