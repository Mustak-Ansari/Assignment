//  a program to count digits in a given number
#include <iostream>
using namespace std;
int main() {
    int number;
    cout << "Enter a positive integer: ";
    cin >> number;

    if (number < 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }

    int count = 0;
    do {
        number /= 10;
        count++;
    } while (number != 0);

    cout << "Number of digits: " << count << endl;

    return 0;
}
