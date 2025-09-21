/*a program to check whether two given numbers 
are co-prime numbers or not*/
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two positive integers: ";
    cin >> a >> b;

    // Find HCF using Euclidean algorithm
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }

    if (a == 1) {
        cout << "The numbers are co-prime." << endl;
    } else {
        cout << "The numbers are not co-prime." << endl;
    }

    return 0;
}
