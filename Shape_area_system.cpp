#include <iostream>
using namespace std;

// Abstract class
class Shape {
public:
    virtual double calculateArea() = 0;
};

// Derived class Circle
class Circle : public Shape {
private:
    double radius;

public:
    void inputRadius() {
        cout << "Enter Circle Radius: ";
        cin >> radius;
    }

    double calculateArea() {
        return 3.14 * radius * radius;
    }
};

// Derived class Rectangle
class Rectangle : public Shape {
private:
    double length;
    double width;

public:
    void inputDimensions() {
        cout << "Enter Rectangle Length: ";
        cin >> length;

        cout << "Enter Rectangle Width: ";
        cin >> width;
    }

    double calculateArea() {
        return length * width;
    }
};

// Main function
int main() {
    Circle circle;
    Rectangle rectangle;
    Shape *shape;

    cout << "=== Shape Area System ===" << endl;

    cout << "Enter Circle Details" << endl;
    circle.inputRadius();

    shape = &circle;
    cout << "Circle Area: " << shape->calculateArea() << endl;

    cout << "\nEnter Rectangle Details" << endl;
    rectangle.inputDimensions();

    shape = &rectangle;
    cout << "Rectangle Area: " << shape->calculateArea() << endl;

    return 0;
}


