// in this code we use the Monte-Carlo simulations to estimate the volume of a sphere.


#include <iostream>
#include <random>
#include <cmath>
using namespace std;

int main() {
    double pi=M_PI;
    double r=2;
    long long int N=1000000;
    long long int n=0;

    random_device sd;
    mt19937 gen(sd());
    uniform_real_distribution<double> distro(-r,r);
    for(int i=0;i<N;i++) {
        double x = distro(gen);
        double y = distro(gen);
        double z = distro(gen);
        if(x*x + y*y + z*z <= r*r) {
            n++;
        }
    }
    double ActVol = (4.0/3.0)*pi*r*r*r; 
    double SimVol = 8*r*r*r*n/N;
    cout << "Actual Volume of the Sphere: " << ActVol << endl;
    cout << "Estimated Volume of the Sphere: " << SimVol << endl;
    cout << "Error on the Estimation: " << abs(SimVol-ActVol)*100/(ActVol) << " %" << endl; 
    
    return 0;
}
