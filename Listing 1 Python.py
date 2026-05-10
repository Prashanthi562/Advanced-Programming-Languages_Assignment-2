# Add up the numbers in a list, one-by-one, and get the result. It gave the total amount and printed it out.

# Defining a method to calculate the total sum
def calculate_sum(arr)
    # Starting the total value at zero
    total = 0
    
    # Looping through each number in the list
    for num in arr:
        # Adding each number to the total
        total += num
    
    # Returning the final total
    return total

# Creating a list of numbers
numbers = [1, 2, 3, 4, 5]

# Calling the method to calculate the sum
result = calculate_sum(numbers)

# Printing the final sum
print("Sum in Python:", result)