#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    const int employeeId;
    string name;
    float salary;

public:
    Employee(int id, string n, float s) 
        : employeeId(id), name(n), salary(s) {}

    void displayDetails() const {
        cout << "Employee ID: " << employeeId << endl;
        cout << "Name: " << name << endl;
        cout << "Salary: $" << salary << endl;
    }
};

int main() {
    Employee emp(101, "John Doe", 50000.0f);
    emp.displayDetails();
    return 0;
}