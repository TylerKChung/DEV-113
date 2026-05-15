// A script that counts the characters in an inputted string or integer
// Licensed under the MIT License (https://opensource.org/license/mit)
// Tyler-20260514: Initial version

#include <iostream>
#include <string>
#include <type_traits>

using namespace std;

template <typename T>

int countDigits(T digits) {
    /*
    Description: Counts the digits in the input based on if its an integer or a string
    Input: A string for a filename
    Output: Returns a vector of floats with the prices
    */

    if constexpr (is_same<T, string>::value) {
        return digits.size();
    }
    else {
        return to_string(digits).size();
    }
}

int main() {
    // Takes input for string or int
    int inputDecision;
    cout << "Enter 1 for string and 2 for integer: ";
    cin >> inputDecision;

    cout << "Enter a string or integer: ";
    if (inputDecision == 1) {
        string digits;
        cin >> digits; // Takes input for the counted object

        cout << countDigits(digits); // Calculates the results and prints them
    }
    else {
        int digits;
        cin >> digits; // Takes input for the counted object 

        cout << countDigits(digits); // Calculates the results and prints them
    }

    return 0;
}