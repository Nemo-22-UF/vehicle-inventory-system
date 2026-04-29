#include "Vehicle.h"
#include <iostream>
#include <string>
using namespace std;

Vehicle::Vehicle() : make("COP3503"), model("Rust Bucket"), year(1900), price(0.0), mileage(0) {
}
Vehicle::Vehicle(string make, string model, int year, float price, int mileage)
    : make(make), model(model), year(year), price(price), mileage(mileage) {
}
void Vehicle::Display() const {
    cout << year << " " << make << " " << model << " $" << price << " " << mileage << "" << endl;
}
string Vehicle::Year_Make_Model() const {
    return to_string(year) + " " + make + " " + model;
}
float Vehicle::Price() const {
    return price;
}
