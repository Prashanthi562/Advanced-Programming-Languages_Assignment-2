// Created an array, stored values in memory, and used it for processing. 
// The process later removed the reference and requested garbage collection to free memory

// Defining the main class
public class MemoryManagement {
    
    // Starting the main method
    public static void main(String[] args) {
        
        // Creating an integer array in memory
        int[] data = new int[1000];

        // Filling the array with values
        for (int i = 0; i < data.length; i++) {
            data[i] = i;
        }

        // Printing memory usage message
        System.out.println("Memory allocated and used.");

        // Removing the array reference
        data = null;

        // Requesting garbage collection
        System.gc();
    }
}