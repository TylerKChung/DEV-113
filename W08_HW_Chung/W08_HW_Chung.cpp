// A script that uses iterators to calculate the sum of integers in a vector
// Licensed under the MIT License (https://opensource.org/license/mit)
// Tyler-20260514: Initial version

#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    // Initializes variables
    vector<int> tips;
    int tip;
    float total = 0;
    float average;

    // Takes inputs for the tips
    cout << "Enter 5 tip amounts" << endl;
    for (int i = 0; i < 5; i ++) {
        cout << "Tip ";
        cin >> tip;
        tips.push_back(tip);
    }

    // Initializes an iterator
    vector<int>::iterator it;

    // Iterates through each of the integers in the vector and adds them to the total
    for (it = tips.begin(); it != tips.end(); it ++) {
        total += *it;
    }

    average = total / tips.size();
    cout << endl << "The average is " << average << endl << endl;

    // Iterates through each of the integers in the vector and calculates the difference from the average
    for (it = tips.begin(); it != tips.end(); it ++) {
        cout << *it << " is " << average - *it << " from the average" << endl;
    }

    return 0;
}