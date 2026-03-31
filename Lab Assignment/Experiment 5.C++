// Design of a Menu-Driven Robot Control Application Integrating Functions, Loops, and switch–case Statements in C++
#include <iostream>
using namespace std;
// Function prototypes
void moveForward();
void turnLeft();
void turnRight();
int main() {
    int choice;

    do {
    
        cout << "Robot Control Menu:" << endl;
        cout << "1. Move Forward" << endl;
        cout << "2. Turn Left" << endl;
        cout << "3. Turn Right" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

   
        switch (choice) {
            case 1:
                moveForward();
                break;
            case 2:
                turnLeft();
                break;
            case 3:
                turnRight();
                break;
            case 4:
                cout << "Exiting the application." << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 4); 

    return 0;
}
