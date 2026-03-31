// Development of Modular Robotic Action Functions for Movement and Direction Control in C++
#include <iostream>
using namespace std;

void moveForward() {
    cout << "Robot is moving forward." << endl;
   
}   

void turnLeft() {
    cout << "Robot is turning left." << endl;
}

void turnRight() {
    cout << "Robot is turning right." << endl;
}
int main() {
    moveForward();
    turnLeft();
    moveForward();
    turnRight();
    moveForward();

    return 0;
}
