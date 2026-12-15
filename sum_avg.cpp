#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

int main() {
    vector<double> lst = {1,2,3,4,5};
    double sum = accumulate(lst.begin(),lst.end(),0.0);
    double avg = sum/lst.size();
    cout << "The Sum of Elements: " << sum << endl;
    cout << "The Average: " << avg << endl;
    
    return 0;
}
