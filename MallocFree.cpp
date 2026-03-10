#include <iostream>
using namespace std;

int main() {
    // Allocate array of 5 integers using new
    int* arr = new int[5];
    
    // Take user input
    cout << "Enter 5 integers:" << endl;
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }
    
    // Print the values
    cout << "Values: ";
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    // Deallocate memory
    delete[] arr;
    
    return 0;
}