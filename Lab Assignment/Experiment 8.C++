// Development of a Robot Position Tracking System using STL Vector,Iterators, and Range-Based Loops in C++
#include <iostream>
#include <vector>
using namespace std;
int main() {

    vector<pair<int, int>> robotPositions;

    robotPositions.push_back({0, 0});
    robotPositions.push_back({1, 0}); 
    robotPositions.push_back({1, 1}); 
    robotPositions.push_back({0, 1}); 
    robotPositions.push_back({0, 0}); 


    cout << "Robot Position Tracking:" << endl;
    for (const auto& position : robotPositions) {
        cout << "Position: (" << position.first << ", " << position.second << ")" << endl;
    }

    return 0;
}
