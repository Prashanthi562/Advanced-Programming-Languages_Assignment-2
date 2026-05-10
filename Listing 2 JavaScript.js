// Calculated the total of all values in an array by adding each number one after another. It calculated the final amount and printed the answer in the console.

// Defining a method to calculate the total sum
function calculateSum(arr) {
    // Starting the total value at zero
    let total = 0;
    
    // Looping through each number in the array
    for (let num of arr {
        // Adding each number to the total
        total += num;
    }
    
    // Returning the final total
    return total;
}

// Creating an array of numbers
let numbers = [1, 2, 3, 4, 5];

// Calling the method to calculate the sum
let result = calculateSum(numbers);

// Printing the final sum
console.log("Sum in JavaScript:", result);