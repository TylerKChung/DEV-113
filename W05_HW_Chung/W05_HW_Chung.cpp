// A script that creates friend classes to modify strings
// Licensed under the MIT License (https://opensource.org/license/mit)
// Tyler-20260429: Initial version

#include <iostream>
#include <string>

using namespace std;

class StringHolder {
    /*
    Description: A class that stores attributes of a StringHolder
    Attributes:     text: a string
    */

    private:
        string text;

    public:
        StringHolder(string t) {
            /*
            Description: Initializes a StringHolder with the specified attributes
            Input: A string for the text of the StringHolder
            Output: Initializes a StringHolder with the inputted values
            */
            text = t;
        }

        friend class StringReverse;
};

class StringReverse {
    /*
    Description: A class that stores attributes of a StringReverse
    */

    public:
        string reverseString(StringHolder obj) {
            /*
            Description: Reverses a string
            Input: A StringHolder object
            Output: Returns the reversed string
            */
            string reversed = "";

            for(int i = obj.text.length() - 1; i >= 0; i--) {
                reversed += obj.text[i];
            }
            return reversed;
        }
};

class NumberHolder {
    /*
    Description: A class that stores attributes of a NumberHolder
    Attributes:     first: an integer
                    second: an integer
    */

    private:
        int first;
        int second;

    public:
        NumberHolder(int f, int s) {
            /*
            Description: Initializes a NumberHolder with the specified attributes
            Input: Integers for first and second
            Output: Initializes a NumberHolder with the inputted values
            */
            first = f;
            second = s;
        }

        friend class NumberCalculator;
};

class NumberCalculator {
    /*
    Description: A class that stores attributes of a NumberCalculator
    */

    public:
        int calculateNumber(NumberHolder obj) {
            /*
            Description: Adds even or odd numbers
            Input: A NumberHolder object
            Output: Returns the sum
            */
            int sum = 0;

            for(int i = obj.first; i <= obj.second; i+=2) {
                sum += i;
            }
            return sum;
        }
};

class FibonacciHolder {
    /*
    Description: A class that stores attributes of a FibonacciHolder
    Attributes:     num: an int
    */

    private:
        int num;

    public:
        FibonacciHolder(int n) {
            /*
            Description: Initializes a FibonacciHolder with the specified attributes
            Input: An integer for the text of the FibonacciHolder
            Output: Initializes a FibonacciHolder with the inputted values
            */
            num = n;
        }

        friend class FibonacciGenerator;
};

class FibonacciGenerator {
    /*
    Description: A class that stores attributes of a FibonacciGenerator
    */

    public:
        string generateFibonacci(FibonacciHolder obj) {
            /*
            Description: Reverses a string
            Input: A FibonacciHolder object
            Output: Returns the fibonacci sequence
            */
            string fibonacci = "";
            int previous = 0;
            int current = 1;

            while(previous <= obj.num) {
                fibonacci += to_string(previous) + ", ";

                int next = previous + current;
                previous = current;
                current = next;
            }
            return fibonacci;
        }
};

int main() {
    // Shows the string reverse
    StringHolder text = StringHolder("abcdefg");
    cout << StringReverse().reverseString(text) << endl;

    // Shows the number calculator
    NumberHolder num1 = NumberHolder(3, 8);
    cout << NumberCalculator().calculateNumber(num1) << endl;
    NumberHolder num2 = NumberHolder(6, 10);
    cout << NumberCalculator().calculateNumber(num2) << endl;

    // Shows the fibonacci calculator
    FibonacciHolder fib1 = FibonacciHolder(20);
    cout << FibonacciGenerator().generateFibonacci(fib1) << endl;
    FibonacciHolder fib2 = FibonacciHolder(50);
    cout << FibonacciGenerator().generateFibonacci(fib2) << endl;

    return 0;
}