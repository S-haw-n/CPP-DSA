#include <iostream>  
using namespace std;


double calculateArea(double side) {
    return side * side;
}

double calculatePerimeter(double side) {
    return 4 * side;
}

int main() {
    // Declare variable to store the side length
    double side;

    // Prompt the user to enter the side length of the square
    cout << "Enter the side length of the square: ";
    cin >> side;  // Read the side length from user input

    // Call the calculateArea function and store the result
    double area = calculateArea(side);

    // Call the calculatePerimeter function and store the result
    double perimeter = calculatePerimeter(side);

    // Display the results to the user
    cout << "Area of the square: " << area << endl;
    cout << "Perimeter of the square: " << perimeter << endl;

    return 0;  
}
