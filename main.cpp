#include <iostream>
#include <random>
#include "NumberArray.h"

using namespace std;

int main() {
    // Test default constructor
    NumberArray arr1;

    // Fill with random numbers
    random_device rd;
    mt19937 gen(rd());
    uniform_real_distribution<> dist(1.0, 100.0);

    for (int i = 0; i < 10; i++) {
        arr1.setNumber(i, dist(gen));
    }

    cout << "Array contents:\n";
    arr1.print();

    // Test stats
    cout << "Min: " << arr1.getMin() << endl;
    cout << "Max: " << arr1.getMax() << endl;
    cout << "Average: " << arr1.getAverage() << endl;

    // Test out-of-bounds
    cout << "\nTesting invalid index:\n";
    arr1.setNumber(100, 5.0);
    cout << arr1.getNumber(100) << endl;

    return 0;
}