#include <iostream>
#include "NumberArray.h"

using namespace std;

// Constructor
NumberArray::NumberArray(int s) {
    size = (s > 0) ? s : MAX_SIZE;

    data = new double[size];

    for (int i = 0; i < size; i++) {
        data[i] = 0.0;
    }
}

// Destructor
NumberArray::~NumberArray() {
    delete[] data;
    cout << "Destructor called. Memory released.\n";
}

// Mutator
void NumberArray::setNumber(int index, double value) {
    if (index >= 0 && index < size) {
        data[index] = value;
    }
    else {
        cout << "Index out of bounds.\n";
    }
}

// Accessor
double NumberArray::getNumber(int index) const {
    static double invalid = 0.0;

    if (index >= 0 && index < size) {
        return data[index];
    }
    return invalid;
}

// Min
double NumberArray::getMin() const {
    double min = data[0];

    for (int i = 1; i < size; i++) {
        if (data[i] < min) {
            min = data[i];
        }
    }
    return min;
}

// Max
double NumberArray::getMax() const {
    double max = data[0];

    for (int i = 1; i < size; i++) {
        if (data[i] > max) {
            max = data[i];
        }
    }
    return max;
}

// Average
double NumberArray::getAverage() const {
    double sum = 0;

    for (int i = 0; i < size; i++) {
        sum += data[i];
    }

    return sum / size;
}

// Print
void NumberArray::print() const {
    for (int i = 0; i < size; i++) {
        cout << data[i] << " ";
    }
    cout << endl;
}