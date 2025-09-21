//  a program to print first N terms of Fibonacci series
#include <iostream>
using namespace std;

int main() {
    int N;
    cout << "Enter the number of terms (N) for the Fibonacci series: ";
    cin >> N;

    if (N <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }

    long long a = 0, b = 1;
    cout << "Fibonacci Series: ";
    for (int i = 1; i <= N; ++i) {
        cout << a << " ";
        long long c = a + b;
        a = b;
        b = c;
    }
    cout << endl;

    return 0;
}
