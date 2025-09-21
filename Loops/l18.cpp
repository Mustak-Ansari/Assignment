// a program to find next Prime number of a given number
#include <iostream>
using namespace std;

bool isPrime(int num) {
    if (num < 2) return false;
    for (int i = 2; i * i <= num; ++i) {
        if (num % i == 0) return false;
    }
    return true;
}

int main() {
    int N;
    cout << "Enter a positive integer: ";
    cin >> N;

    int nextPrime = N + 1;
    while (!isPrime(nextPrime)) {
        ++nextPrime;
    }

    cout << "The next prime number after " << N << " is: " << nextPrime << endl;

    return 0;
}
