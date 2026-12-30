//using a whiler loop for series summation
#include<iostream>
#include<cmath>
using namespace std;

int main() {
    int i(0),n(10);
    double sum(0);
    cout << "The Series: ";
    while (i<=n) {
        sum = sum + pow(0.5, i);
        cout << pow(0.5, i) << " + ";
        i++;
    }
    cout << "..." << endl;
    cout << "Sum of the Series: " << sum << endl;
    cout << "The Series Converges to: " << round(sum) << endl;
    return 0;
}
