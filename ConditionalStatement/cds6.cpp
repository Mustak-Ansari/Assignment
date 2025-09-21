/*a program that converts a temperature from 
Fahrenheit to Celsius or vice versa based on user input. The 
user should specify the type of conversion*/
#include <iostream>
using namespace std;
int main() {
    char choice;
    float temperature, convertedTemp;

    cout << "Enter 'F' to convert Fahrenheit to Celsius or 'C' to convert Celsius to Fahrenheit: ";
    cin >> choice;

    if (choice == 'F' || choice == 'f') {
        cout << "Enter temperature in Fahrenheit: ";
        cin >> temperature;
        convertedTemp = (temperature - 32) * 5.0 / 9.0;
        cout << temperature << " Fahrenheit is " << convertedTemp << " Celsius." << endl;
    } else if (choice == 'C' || choice == 'c') {
        cout << "Enter temperature in Celsius: ";
        cin >> temperature;
        convertedTemp = (temperature * 9.0 / 5.0) + 32;
        cout << temperature << " Celsius is " << convertedTemp << " Fahrenheit." << endl;
    } else {
        cout << "Invalid choice. Please enter 'F' or 'C'." << endl;
    }

    return 0;
}