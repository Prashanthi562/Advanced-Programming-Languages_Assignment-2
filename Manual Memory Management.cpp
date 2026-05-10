// Allocated memory for an integer value during execution and displayed the stored result. The process later released the memory safely and cleared the pointer reference.

#include <iostream>
using namespace std;

// Starting the main method
int main() {
    // Allocating memory for an integer value
    int* ptr = new int(100);

    // Printing the allocated value
    cout << "Allocated value: " << *ptr << endl;

    // Releasing the allocated memory
    delete ptr;

    // Clearing the pointer reference
    ptr = nullptr;

    // Ending the program
    return 0;
}