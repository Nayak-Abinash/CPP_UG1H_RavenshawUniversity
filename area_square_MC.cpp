#include <iostream>
#include <random>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    // Define bounding box [0, B] x [0, B]
    const double bounding_side = 10.0;
    const double bounding_area = bounding_side * bounding_side;

    // Define target square of side 's' centered inside the bounding box
    const double target_side = 5.0; // True area = 25.0
    const double target_area = target_side*target_side;
    const double min_bound = (bounding_side - target_side) / 2.0;
    const double max_bound = min_bound + target_side;

    // Simulation parameters
    const long long total_points = 1000000;
    long long points_inside = 0;

    // Set up modern Mersenne Twister random number generator
    random_device rd;
    mt19937 gen(rd());
    uniform_real_distribution<double> dist(0.0, bounding_side);

    // Run Monte Carlo simulation
    for (long long i = 0; i < total_points; ++i) {
        double x = dist(gen);
        double y = dist(gen);

        // Check if the random point falls inside the target square
        if (x >= min_bound && x <= max_bound && y >= min_bound && y <= max_bound) {
            points_inside++;
        }
    }

    // Calculate estimated area
    double estimated_area = bounding_area * (static_cast<double>(points_inside) / total_points);

    cout << fixed << setprecision(3);
    cout << "Area of the Square: " << target_area << endl;
    cout << "Estimated Area: " << estimated_area << endl;
    cout << "Estimation Error: " << abs(target_area-estimated_area)/target_area*100 << "%" << endl;

    return 0;
}
