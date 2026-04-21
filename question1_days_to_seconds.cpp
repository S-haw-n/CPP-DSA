#include <iostream>  
using namespace std;

int main() {
    // Declare variable to store the number of days entered by the user
    int days;

    // Prompt the user to enter the number of days
    cout << "Enter the number of days: ";
    cin >> days;  // Read user input into the 'days' variable

    // Calculate the total number of seconds
    // Using long long to handle large values that may exceed int range
    long long seconds = (long long)days * 24 * 60 * 60;

    // Display the result to the user
    cout << days << " day(s) = " << seconds << " seconds." << endl;

    return 0;  
}
