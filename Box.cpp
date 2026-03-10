#include <iostream>
using namespace std;

class Box {
private:
    int length;
    int width;
    int height;

public:
    // Parameterized constructor
    Box(int length, int width, int height) {
        this->length = length;
        this->width = width;
        this->height = height;
    }

    // Function to set dimensions
    void setDimensions(int length, int width, int height) {
        this->length = length;
        this->width = width;
        this->height = height;
    }

    // Function to compute volume
    int volume() {
        return this->length * this->width * this->height;
    }
};

int main() {
    // Initialization using constructor
    Box box1(5, 4, 3);
    cout << "Box1 volume: " << box1.volume() << endl;

    // Assignment using setDimensions()
    box1.setDimensions(10, 8, 6);
    cout << "Box1 volume after setDimensions: " << box1.volume() << endl;

    return 0;
}