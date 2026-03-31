// Implementation of Dynamic Sensor Data Storage and Processing using Pointers and Dynamic Memory Allocation in C++
#include <iostream>
using namespace std;
int main() {
    int numSensors;

  
    cout << "Enter the number of sensors: ";
    cin >> numSensors;

    double* sensorData = new double[numSensors];


    cout << "Enter sensor data values:" << endl;
    for (int i = 0; i < numSensors; i++) {
        cout << "Sensor " << i + 1 << ": ";
        cin >> sensorData[i];
    }

    cout << "\nSensor Data Values:" << endl;
    for (int i = 0; i < numSensors; i++) {
        cout << "Sensor " << i + 1 << ": " << sensorData[i] << endl;
    
    }

    delete[] sensorData;

    return 0;
}