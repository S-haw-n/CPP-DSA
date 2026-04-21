#include <iostream>  
using namespace std;

void checkCase(char ch) {
    // Check if the character falls within the uppercase range
    if (ch >= 'A' && ch <= 'Z') {
        cout << "'" << ch << "' is an UPPERCASE letter." << endl;
    }
    // Check if the character falls within the lowercase range
    else if (ch >= 'a' && ch <= 'z') {
        cout << "'" << ch << "' is a LOWERCASE letter." << endl;
    }
    // If it is neither uppercase nor lowercase, it is not a letter
    else {
        cout << "'" << ch << "' is NOT an alphabetic character." << endl;
    }
}

int main() {
    // Declare variable to store the character entered by the user
    char character;

    // Prompt the user to enter a character
    cout << "Enter a character: ";
    cin >> character;  // Read a single character from user input

    // Call the checkCase function to determine and display the result
    checkCase(character);

    return 0;
}
