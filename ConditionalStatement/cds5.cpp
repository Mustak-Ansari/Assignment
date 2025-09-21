/* a program that takes the lengths of three sides of a 
triangle as input and determines whether the triangle is 
equilateral, isosceles, or scalene*/
#include <iostream>
using namespace std;

int main() {
    float side1, side2, side3;
    cout << "Enter the lengths of three sides of a triangle: ";
    cin >> side1 >> side2 >> side3;

    if (side1 <= 0 || side2 <= 0 || side3 <= 0) {
        cout << "Invalid triangle sides." << endl;
    } else if (side1 == side2 && side2 == side3) {
        cout << "Equilateral triangle" << endl;
    } else if (side1 == side2 || side2 == side3 || side1 == side3) {
        cout << "Isosceles triangle" << endl;
    } else {
        cout << "Scalene triangle" << endl;
    }

    return 0;
}
