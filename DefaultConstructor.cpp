#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    float marks;

public:
    // Default constructor
    Student() {
        rollNo = 0;
        name = "";
        marks = 0.0;
    }

    // Getter methods
    int getRollNo() const { return rollNo; }
    string getName() const { return name; }
    float getMarks() const { return marks; }

    // Setter methods
    void setRollNo(int roll) { rollNo = roll; }
    void setName(string n) { name = n; }
    void setMarks(float m) { marks = m; }
};

int main() {
    // Create one object using default constructor
    Student student1;

    cout << "Student created with default constructor" << endl;
    cout << "Roll No: " << student1.getRollNo() << endl;
    cout << "Name: " << student1.getName() << endl;
    cout << "Marks: " << student1.getMarks() << endl;

    return 0;
}