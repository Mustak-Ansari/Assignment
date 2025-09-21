//  a program to find the Nth term of the Fibonacci series
#include <iostream>
using namespace std;

int main() {
    int N;
    cout << "Enter the term number (N) for the Fibonacci series: ";
    cin >> N;

    if (N <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }

    long long a = 0, b = 1, c;
    for (int i = 1; i < N; ++i) {
        c = a + b;
        a = b;
        b = c;
    }

    cout << "The " << N << "th term of the Fibonacci series is: " << a << endl;

    return 0;
}
