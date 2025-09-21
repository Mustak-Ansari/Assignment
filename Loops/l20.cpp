// a program to print all Armstrong numbers under 1000 
#include <iostream>
using namespace std;

int main() {
    cout << "Armstrong numbers under 1000 are: ";
    for (int num = 1; num < 1000; ++num) {
        int originalNum = num;
        int remainder, result = 0;
        while (originalNum != 0) {
            remainder = originalNum % 10;
            result += remainder * remainder * remainder;
            originalNum /= 10;
        }
        if (result == num) {
            cout << num << " ";
        }
    }
    cout << endl;

    return 0;
}
