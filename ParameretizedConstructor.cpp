#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    float marks;

public:
    // Parameterized constructor
    Student(int roll, string n, float m) {
        rollNo = roll;
        name = n;
        marks = m;
    }

    // Display student details
    void display() {
        cout << "Roll No: " << rollNo << ", Name: " << name << ", Marks: " << marks << endl;
    }
};

int main() {
    // Create two objects using parameterized constructor
    Student student1(101, "Alice", 85.5);
    Student student2(102, "Bob", 92.0);

    // Display details
    student1.display();
    student2.display();

    return 0;
}