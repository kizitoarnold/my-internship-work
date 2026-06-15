#include <iostream>   // For input and output
#include <vector>     // For using dynamic arrays (vectors)
#include <algorithm>  // For sorting functions

int main() {
    const int SIZE = 10;                 // Number of integers we want
    std::vector<int> numbers(SIZE);      // Create a vector to store 10 numbers

    // Step 1: Ask the user for input
    std::cout << "Enter " << SIZE << " numbers: ";
    for (int i = 0; i < SIZE; ++i) {
        std::cin >> numbers[i];          // Read each number into the vector
    }

    // Step 2: Sort the numbers in descending order
    std::sort(numbers.begin(), numbers.end(), std::greater<int>());

    // Step 3: Display the sorted numbers using a traditional loop
    std::cout << "Numbers in descending order: ";
    for (int i = 0; i < SIZE; ++i) {
        std::cout << numbers[i] << " ";  // Print each number by index
    }
    std::cout << '\n';                   // End the line

    return 0;                            // End of program
}

