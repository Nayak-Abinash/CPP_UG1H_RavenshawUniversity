// checks whether the given number is a prime or not
#include <iostream>
using namespace std;

bool isPrime(int n) {
    if (n <= 1) return false; // 0, 1, and negative numbers are not prime
    if (n == 2) return true; // 2 is the only even prime number
    if (n % 2 == 0) return false; // Exclude all other even numbers
    // Check odd divisors up to the square root of n
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return false; // Found a divisor
    }
    return true;
}

int main() {
    int num;
    cout << "Enter a positive integer: ";
    cin >> num;

    if (isPrime(num)) {
        cout << num << " is a prime number." << endl;
    } else {
        cout << num << " is not a prime number." << endl;
    }

    return 0;
}
