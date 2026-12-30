//numbers comparison using conditional statements

#include <iostream> //asking the preprocessor to include the input output library
#include <cmath> // asking the preprocessor to include the standard math library
using namespace std; //makes life a bit easy for us
int main() { 
    int n1,n2; //define two intger type variables
    cout << "Enter two Numbers: " << endl;
    cin >> n1;
    cin >> n2;
    int sn = n1 + n2;
    cout << "The sum: " << sn << endl;
    if (n1>=n2) {
        cout << "The Largest Number: " << n1 << endl;
    }
    else {
        cout << "The Largest Number: " << n2 << endl;
    }
    if (sn>=0) {
        cout << "The Sum is a Positive Number." << endl;
        cout << "The SquareRoot of the Sum: " << sqrt(sn) << endl;
    }
    else {
        cout << "The Sum is a Negative Number." << endl;
    }
    if (sn%2==0) {
        cout << "The Sum is an Even Number.";
    }
    else {
        cout << "The Sum is an Odd Number.";
    }
    return 0;
}
