#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers = {-1892, 45, 7, 89, 34, 89, 123};

    if (numbers.empty()) {
        cout << "The list is empty." << std::endl;
    }

    int maxVal = numbers[0];
    int maxIndex = 0;

    for (int i = 1; i < numbers.size(); ++i) {
        if (numbers[i] > maxVal) {
            maxVal = numbers[i];
            maxIndex = i;
        }
    }

    cout << "Largest number: " << maxVal << endl;
    cout << "Index (0-based): " << maxIndex << endl;
    cout << "Position (1-based): " << maxIndex + 1 << endl;

    return 0;
}
