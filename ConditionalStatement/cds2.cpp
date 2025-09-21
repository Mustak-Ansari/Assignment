/*a program that takes a person's age as input and 
classifies them into different age groups (e.g., child, 
teenager, adult, senior)*/
#include <iostream>
using namespace std;

int main() {
    int age;
    cout << "Enter age: ";
    cin >> age;

    if (age >= 0 && age <= 12) {
        cout << "Child" << endl;
    } else if (age >= 13 && age <= 19) {
        cout << "Teenager" << endl;
    } else if (age >= 20 && age <= 64) {
        cout << "Adult" << endl;
    } else if (age >= 65) {
        cout << "Senior" << endl;
    } else {
        cout << "Invalid age" << endl;
    }

    return 0;
}