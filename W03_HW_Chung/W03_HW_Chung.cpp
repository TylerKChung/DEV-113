// A script that replaces vowels with 'x' in strings
// Licensed under the MIT License (https://opensource.org/license/mit)
// Tyler-20260427: Initial version

#include <iostream>

using namespace std;

bool isVowel(char letter) {
    /*
    Description: Determines whether a letter is or isn't a vowel
    Input: A letter
    Output: Returns a boolean based on if the letter is a vowel
    */

    char vowels[10] = {'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};

    for (int i = 0; i < 10; i++) {
        if (letter == vowels[i]) {
            return true;
        }
    }

    return false;
}

void vowelReplacer(char word[]) {
    /*
    Description: Replaces the vowels in a word with 'x'
    Input: An array of characters
    Output: None
    */

    int counter = 0;
    
    while (word[counter] != '\0') {
        if (isVowel(word[counter])) {
            word[counter] = 'x';
        }

        counter++;
    }
}

int main() {
    char word[100];

    cout << "Enter a word: ";
    cin.getline(word, 100);
    cout << endl;

    vowelReplacer(word);

    cout << word << endl;


    return 0;
}