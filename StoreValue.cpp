#include <iostream>
using namespace std;

int main() {
    // Store an integer value
    int value = 10;
    cout << "Initial value: " << value << endl;
    
    // Create a pointer pointing to the variable
    int* ptr = &value;
    cout << "Value after pointer creation: " << value << endl;
    
    // Create a reference to the same variable
    int& ref = value;
    cout << "Value after reference creation: " << value << endl;
    
    // Modify using pointer
    *ptr = 20;
    cout << "Value after pointer modification (*ptr = 20): " << value << endl;
    
    // Modify using reference
    ref = 30;
    cout << "Value after reference modification (ref = 30): " << value << endl;
    
    return 0;
}