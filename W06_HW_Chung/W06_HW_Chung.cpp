// A script that reads floats from a file and summarizes them
// Licensed under the MIT License (https://opensource.org/license/mit)
// Tyler-20260514: Initial version

#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

vector<float> readFile(string fileName) {
    /*
    Description: Reads a file and adds all the prices to a price vector and returns it
    Input: A string for a filename
    Output: Returns a vector of floats with the prices
    */

    // Initializes variables
    vector<float> prices;
    float price;

    ifstream file(fileName); // Opens the file for reading

    // Loops through each line and adds the new price to the vector of prices
    while (file >> price) {
        prices.push_back(price);
    }

    file.close(); // Closes the file

    return prices;
}

float sum(const vector<float>& nums) {
    /*
    Description: Adds floats from a vector of floats and returns the total
    Input: A vector of floats
    Output: Returns a float for the total
    */

    float total = 0;

    // Loops through all the prices in the vector and adds them to the total
    for(float num : nums) {
        total += num;
    }

    return total;
}

vector<float> calculateCommissions(const vector<float>& prices, float rate) {
    /*
    Description: Calculates the commissions for each price and creates a vector to store them
    Input: A vector of floats with the prices and a float for the commission rate
    Output: Returns a vector of floats for the commissions
    */

    vector<float> commissions;

    // Loops through each of the prices and calculates the commission rate based on them
    for (float price : prices) {
        commissions.push_back(price * (rate / 100.0f));
    }

    return commissions;
}

void createFile(string fileName, const vector<float>& prices, const vector<float>& commissions, float rate) {
    /*
    Description: Creates a file of the specified name and adds two columns for the price and commission value
    Input: A string for a filename, a vector of the prices, a vector of the commissions
    Output: Creates the specified file
    */

    ofstream file(fileName); // opens the file for writing

    file << "Sales commission at " << rate << "%" << endl; // Adds a table header
    file << "Price\tCommission\n"; // Adds column headers

    // Loops through each of the prices and commissions and input them into the table
    for (int i = 0; i < prices.size(); i++) {
        file << prices[i] << "\t" << commissions[i] << endl;
    }

    file << "-------------" << endl;
    file << sum(prices) << "\t" << sum(commissions) << endl; // Adds the totals

    file.close(); // closes the file
}

int main() {
    // Initializes variables
    string inputFile = "inputFile.txt";
    string outputFile = "outputFile.txt";
    float commissionRate;

    // Takes input for the commission rate
    cout << "Enter commission rate(%): ";
    cin >> commissionRate;

    // Creates vectors for the prices and commission values
    vector<float> prices = readFile(inputFile);
    vector<float> commissions = calculateCommissions(prices, commissionRate);

    // Creates and stores the data in the output file
    createFile(outputFile, prices, commissions, commissionRate);

    return 0;
}