#include <iostream> 
using namespace std;

int main() {
    // Declare a constant for the number of values
    const int SIZE = 5;

    // Declare an array to store 5 values entered by the user
    double values[SIZE];

    // Variable to hold the sum of all values
    double sum = 0;

    // Loop to collect 5 values from the user and populate the array
    cout << "Enter " << SIZE << " values:" << endl;
    for (int i = 0; i < SIZE; i++) {
        // Prompt the user for each value (numbered 1 to 5 for clarity)
        cout << "  Value " << (i + 1) << ": ";
        cin >> values[i];  // Store the input into the array at index i
    }

    // Loop through the array to calculate the sum of all values
    for (int i = 0; i < SIZE; i++) {
        sum = sum + values[i];  // Add each element to the running total
    }

    // Calculate the average by dividing the total sum by the number of values
    double average = sum / SIZE;

    // Display the calculated average
    cout << "The average of the " << SIZE << " values is: " << average << endl;

    return 0;
}
