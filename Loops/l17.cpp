//  a program to print all Prime numbers between two given numbers
#include <iostream>
using namespace std;

int main() {
    int lower, upper;
    cout << "Enter the lower and upper bounds: ";
    cin >> lower >> upper;

    cout << "Prime numbers between " << lower << " and " << upper << " are: ";
    for (int num = lower; num <= upper; ++num) {
        bool isPrime = true;
        if (num < 2) isPrime = false;
        for (int i = 2; i * i <= num; ++i) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }
        if (isPrime) {
            cout << num << " ";
        }
    }
    cout << endl;

    return 0;
}
