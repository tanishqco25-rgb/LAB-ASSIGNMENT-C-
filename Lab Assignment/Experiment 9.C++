// Design and Simulation of a Robot Command Buffer using STL Queue and FIFO-Based Execution in C++
#include <iostream>
#include <queue>
using namespace std;
int main() {

    queue<string> commandBuffer;

    commandBuffer.push("Move Forward");
    commandBuffer.push("Turn Left");
    commandBuffer.push("Move Forward");
    commandBuffer.push("Turn Right");
    commandBuffer.push("Move Forward");

    cout << "Executing Robot Commands:" << endl;
    while (!commandBuffer.empty()) {
        string command = commandBuffer.front();
        cout << "Executing: " << command << endl;
        commandBuffer.pop();
    }

    return 0;
}
