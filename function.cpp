// defines a function
#include<iostream>
#include<cmath>
using namespace std;

double fun(double x) {
    return pow(x, 2.0);
}

int main() {
    double x;
    cout << "Enter a value of x: ";
    cin >> x;
    cout << fun(x) << endl;
    return 0;
}
