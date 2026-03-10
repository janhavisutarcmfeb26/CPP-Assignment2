#include <iostream>
using namespace std;

// Q2.1: Three swap functions with different parameter passing methods

void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    cout << "After swapByValue: a = " << a << ", b = " << b << endl;
}

void swapByAddress(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    cout << "After swapByAddress: a = " << *a << ", b = " << *b << endl;
}

void swapByReference(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
    cout << "After swapByReference: a = " << a << ", b = " << b << endl;
}

int main() {
    int x = 10, y = 20;
    
    cout << "Original values: x = " << x << ", y = " << y << endl;
    
    // Test swapByValue (does NOT swap original values)
    swapByValue(x, y);
    cout << "In main after swapByValue: x = " << x << ", y = " << y << endl << endl;
    
    // Test swapByAddress (DOES swap original values)
    swapByAddress(&x, &y);
    cout << "In main after swapByAddress: x = " << x << ", y = " << y << endl << endl;
    
    // Test swapByReference (DOES swap original values)
    swapByReference(x, y);
    cout << "In main after swapByReference: x = " << x << ", y = " << y << endl;
    
    return 0;
}