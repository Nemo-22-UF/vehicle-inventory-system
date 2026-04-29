#include "Vehicle.h"
#include "Showroom.h"
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // Initialize some data. It's hard-coded here, but this data could come from a file, database, etc
    Vehicle vehicles[] =
    {
        Vehicle("Ford", "Mustang", 1973, 9500, 113000),
        Vehicle("Mazda", "CX-5", 2017, 24150, 5900),
        Vehicle("Dodge", "Charger", 2016, 18955, 9018),
        Vehicle("Tesla", "Model S", 2018, 74500, 31),
        Vehicle("Toyota", "Prius", 2015, 17819, 22987),
        Vehicle("Nissan", "Leaf", 2016, 12999, 16889),
        Vehicle("Chevrolet", "Volt", 2015, 16994, 12558),
    };

    // Set the precision for showing prices with 2 decimal places
    cout << std::fixed << std::setprecision(2);

    int testNum;
    cin >> testNum;
    
    if (testNum == 1)
    {
        Showroom testShowroom;
    testShowroom.Inventory();
    }
    else if (testNum == 2)
    {
       Showroom one("Small Showroom", 2);
       one.Add_Vehicle(vehicles[3]);
       one.Add_Vehicle(vehicles[5]);

    one.Inventory();
    }
    else if (testNum == 3)
    {
       Showroom one("Full Showroom", 2);
       one.Add_Vehicle(vehicles[0]);
       one.Add_Vehicle(vehicles[3]);
       one.Add_Vehicle(vehicles[5]);

    one.Inventory();
    }
    else if (testNum == 4)
    {
      Showroom one("Price Test", 3);
       one.Add_Vehicle(vehicles[2]);
       one.Add_Vehicle(vehicles[4]);
       one.Add_Vehicle(vehicles[6]);

    cout << "Total value: $" << one.Inventory_Value();
    }
    else if (testNum == 5)
    {
      Showroom one("Room 1", 3);
       one.Add_Vehicle(vehicles[1]);
       one.Add_Vehicle(vehicles[3]);
       one.Add_Vehicle(vehicles[5]);

    cout << "Total value: $" << one.Inventory_Value() << endl;
    
      Showroom two("Room 2", 6);
       two.Add_Vehicle(vehicles[6]);
       two.Add_Vehicle(vehicles[5]);
       two.Add_Vehicle(vehicles[4]);
       two.Add_Vehicle(vehicles[3]);
       two.Add_Vehicle(vehicles[2]);
       two.Add_Vehicle(vehicles[1]);
       
       cout << "Total value: $" << two.Inventory_Value();
    
    }

   return 0;    
}