// Simulation of Repetitive Robotic Movement using for, while, and do–while Loop Constructs in C++
#include <iostream>
using namespace std;
int main() {
    int steps = 5;
    cout << "Using for loop:" << endl;
    for (int i = 0; i < steps; i++) {
        cout << "Step " << i + 1 << ": Robot is moving forward." << endl;
    
    }
    cout << "\nUsing while loop:" << endl;
    int j = 0;
    while (j < steps) {
        cout << "Step " << j + 1 << ": Robot is moving forward." << endl;
    
        j++;
    }
    cout << "\nUsing do-while loop:" << endl;
    int k = 0;
    do {
        cout << "Step " << k + 1 << ": Robot is moving forward." << endl;
 
        k++;
    } while (k < steps);

    return 0;
}