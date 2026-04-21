#include <iostream>  
using namespace std;

int main() {
    double x = 0;
    int y = 20;

    do {
        y = y - 4;
        x = x + (2.0 / y);

    } while (y >= 6);

    cout << "The value of x is: " << x << endl;

    return 0;  
}
