// a c++ code to generate a pseudo-random number.

#include <iostream>
#include <random> // random library
using namespace std; // calling the standard library

int main() {
    random_device seed; // picks a seed from the device
    mt19937 gen(seed()); // seeding the Mersenne Twister engine  
    uniform_real_distribution<double> distro(0,10); // define the range and the distribution
    cout << distro(gen) << endl; // printing a pseudo-random number in the said range
    
    return 0;
}