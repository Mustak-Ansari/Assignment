//  a program to calculate volume of a cuboid
#include <iostream>
using namespace std;

int main() {
    float length, width, height;
    cout << "Enter length, width and height of the cuboid: ";
    cin >> length >> width >> height;
    float volume = length * width * height;
    cout << "The volume of the cuboid is: " << volume << endl;
    return 0;
}