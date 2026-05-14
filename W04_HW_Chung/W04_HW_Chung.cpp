// A script that stores a vehicle class
// Licensed under the MIT License (https://opensource.org/license/mit)
// Tyler-20260429: Initial version

#include <iostream>

using namespace std;
#include <string>

class Vehicle {
    /*
    Description: A class that stores attributes of a Vehicle
    Attributes:     color: a string for the color of the vehicle
    */

    private:
        string color;

    public:
        Vehicle(string c) {
            /*
            Description: Initializes a Vehicle with the specified attributes
            Input: A string for the color of the Vehicle
            Output: Initializes a Vehicle with the inputted values
            */
            color = c;
        }

        virtual void refuel() {
            /*
            Description: Prints the Vehicle being refueled
            Input: None
            Output: Prints the refuel message
            */
           cout << "Your tank has been refueled" << endl;
        }

};

class ElectricCar : public Vehicle {
    /*
    Description: A class that stores attributes of an Electric Car (Derived from the Vehicle class)
    */

    public:
        ElectricCar(string c) : Vehicle(c) {}

        void refuel() override {
            /*
            Description: Prints the car being refueled
            Input: None
            Output: Prints the refuel message
            */
           cout << "Your battery is now fully charged" << endl;
        }

};

class GasolineCar : public Vehicle {
    /*
    Description: A class that stores attributes of a Gasolien Car (Derived from the Vehicle class)
    */

    public:
        GasolineCar(string c) : Vehicle(c) {}

        void refuel() override {
            /*
            Description: Prints the car being refueled
            Input: None
            Output: Prints the refuel message
            */
           cout << "Your gasoline tank is now full" << endl;
        }

};

int main() {
    GasolineCar gas("Red");
    ElectricCar electric("Blue");

    Vehicle* vgas = &gas;
    Vehicle* velectric = &electric; 

    vgas->refuel();
    velectric->refuel();

    return 0;
}