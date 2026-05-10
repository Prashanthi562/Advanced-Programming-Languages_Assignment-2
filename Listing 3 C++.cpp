// Added up the values in an array, one at a time. The process returned the total sum and printed the total on the screen.

#include <iostream>
using namespace std;

// Defining a method to calculate the total sum
int calculateSum(int arr[], int size) {
    // Starting the total value at zero
    int total = 0;
    
    // Looping through each element in the array
    for (int i = 0; i < size; i++) {
        // Adding each value to the total
        total += arr[i];
    }
    
    // Returning the final total
    return total;
}

int main() {
    // Creating an array of numbers
    int numbers[] = {1, 2, 3, 4, 5};
    
    // Finding the size of the array
    int size = sizeof(numbers) / sizeof(numbers[0]);
    
    // Calling the method to calculate the sum
    int result = calculateSum(numbers, size);
    
    // Printing the final sum
    cout << "Sum in C++: " << result << endl
    
    // Ending the program
    return 0;
}