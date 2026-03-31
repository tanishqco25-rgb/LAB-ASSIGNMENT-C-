// Analysis of Stack, Static, and Heap Memory Allocation through a C++ Memory Layout Visualization Program in C++
#include <iostream>
using namespace std;
int main() {
   
    int stackVariable = 10;
    cout << "Stack variable value: " << stackVariable << endl;

   
    static int staticVariable = 20;
    cout << "Static variable value: " << staticVariable << endl;

   
    int* heapVariable = new int(30);
    cout << "Heap variable value: " << *heapVariable << endl;

   
    delete heapVariable;

    return 0;
}
