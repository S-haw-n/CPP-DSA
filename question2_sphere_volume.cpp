#include <iostream>  // For input/output operations
#include <cmath>     // For pow() function and M_PI constant
using namespace std;

int main() {
    // Define the constant PI
    const double PI = 3.141592653589793;

    // Declare variable to store the radius
    double radius;

    // Prompt the user to enter the radius
    cout << "Enter the radius of the sphere: ";
    cin >> radius;  // Read the radius value from user input

    // Calculate the volume of the sphere using the formula: (4/3) * PI * r^3
    // pow(radius, 3) computes radius raised to the power of 3 (r³)
    double volume = (4.0 / 3.0) * PI * pow(radius, 3);

    // Display the calculated volume to the user
    cout << "The volume of a sphere with radius " << radius
         << " is: " << volume << endl;

    return 0;  
}
