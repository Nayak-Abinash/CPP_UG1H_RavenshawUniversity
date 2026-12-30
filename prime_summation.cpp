// finds the prime numbers below a certain point and sums them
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
    int num,sum(0);
    cout << "Enter a positive integer: ";
    cin >> num;
    cout << "The prime numbers below " << num << " are: ";
    for (int i = 0; i <= num; i++) {
        if (isPrime(i)) {
            cout << i << " ";
            sum = sum + i;
        }
    }
    cout << endl;
    cout << "The sum of these numbers: " << sum << endl;

    return 0;
}
