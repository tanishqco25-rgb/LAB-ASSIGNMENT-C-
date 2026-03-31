// Implementation of Safe Sensor Input Validation using Exception Handling and Runtime Error Management in C++
#include <iostream>
#include <stdexcept>
using namespace std;
int main() {
    int numSensors;

    cout << "Enter the number of sensors: ";
    try {
        cin >> numSensors;
        if (numSensors <= 0) {
            throw runtime_error("Number of sensors must be a positive integer.");
        }
    } catch (const runtime_error& e) {
        cerr << "Input error: " << e.what() << endl;
        return 1;
    }

    cout << "You entered " << numSensors << " sensors." << endl;

    return 0;
}