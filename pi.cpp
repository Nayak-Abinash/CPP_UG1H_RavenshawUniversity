// in this code we use the Monte-Carlo simulations to estimate the value of Pi using the area of a circle of unit radius.

#include <iostream>
#include <random> 
#include <cmath>
using namespace std;


int main() {
    double pi=M_PI; // defines the value of pi from cmath library
    double r=1; // radius of the circle
    long int N=1000; // total number of generated points
    long int n=0; // number of points inside the circle
    
    random_device sd; 
    mt19937 gen(sd()); 
    uniform_real_distribution<double> distro(-r,r);
    for (int i=0; i<N; i++) {
        double x = distro(gen); // generates a random x-coordinate
        double y = distro(gen); // generates a random y-coordinate
        if( x*x + y*y <= r*r) { // checks whether the point falls within the circle
            n++;
        }
    }
    double ActVal = pi; // the actual area
    double SimVal = 4*r*r*n/N; // simulated area
    cout << "Actual Value of PI: " << ActVal << endl;
    cout << "Estimated Value of PI: " << SimVal << endl;
    cout << "Error on the Estimation: " << abs(SimVal-ActVal)*100/(ActVal) << " %" << endl; // defines the error on the estimation

    return 0;
}
