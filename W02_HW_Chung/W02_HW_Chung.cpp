// A script that creates a animal class and uses pointers
// Licensed under the MIT License (https://opensource.org/license/mit)
// Tyler-20260421: Initial version

#include <iostream>
#include <string>
#include <memory>

using namespace std;

class Animal {
    /*
    Description: A class that stores attributes of an Animal
    Attributes:     type: a string for the type of animal
    */

    private:
        string type;

    public:
        Animal(string t) {
            /*
            Description: Initializes an Animal with the specified attributes
            Input: A string for the type of animal
            Output: Initializes an Animal with the inputted values
            */
            type = t;
        }

        void printType() {
            /*
            Description: Prints the type of animal the instance is 
            Input: None
            Output: Prints the type
            */
           cout << type << endl;
        }

};

int main() {
    Animal* a = new Animal("Dog");
    a->printType();
    delete a;

    unique_ptr<Animal> b = make_unique<Animal>("Cat");
    b->printType();

    return 0;
}