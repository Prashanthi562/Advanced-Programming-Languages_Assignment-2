// Stored an integer value on the heap and displayed it using ownership and borrowing concepts. The process passed the allocated value safely to another method without transferring control. 

// Starting the main method
fn main() {
    // Allocating an integer value on the heap
    let number = Box::new(100);

    // Printing the allocated value
    println!("Allocated value: {}", number);

    // Calling the display method with borrowed value
    display_value(&number);
}

// Defining a method to display borrowed value
fn display_value(value: &Box<i32>) {
    // Printing the borrowed value
    println!("Borrowed value: {}", value);
}