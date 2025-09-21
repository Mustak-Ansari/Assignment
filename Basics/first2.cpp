//  a program to calculate circumference of a circle
#include <iostream>
using namespace std;

int main() {
    double radius,pi=3.14159;
    cout << "Enter the radius of the circle: ";
    cin >> radius;
    double circumference = 2 * pi * radius;
    cout << "The circumference is: " << circumference << endl;
    return 0;
}
