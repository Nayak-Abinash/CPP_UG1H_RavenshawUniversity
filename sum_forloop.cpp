// using for loop for a series summation
// the series: 1 + 1/2 + 1/4 + 1/8 + 1/16 + 1/32 + .... = 1/(1-1/2) = 2 (the convergent value)
#include<iostream>
#include<cmath>
using namespace std;

int main() {
    double n=10;
    double sum=0;
    for (int i = 0; i < n; i++) {
        sum = sum + pow(1.0/2.0, i);
    }
    cout << "Sum of the Series: " << sum << endl;
    return 0;
}
