#include <iostream>

int main() {
    // Allocate an array of 5 integers
    int* arr = new int[5];
    
    // Take user input
    std::cout << "Enter 5 integers:\n";
    for (int i = 0; i < 5; i++) {
        std::cout << "Enter integer " << i + 1 << ": ";
        std::cin >> arr[i];
    }
    
    // Print the values
    std::cout << "\nValues entered:\n";
    for (int i = 0; i < 5; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
    
    // Deallocate memory
    delete[] arr;
    arr = nullptr;
    
    return 0;
}