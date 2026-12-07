#include <iostream>
using namespace std;

// Shape base class
class Shape {
public:
    virtual void draw() {
        cout << "Drawing a Shape" << endl;
    }
};

// Circle derived class
class Circle : public Shape {
public:
    void draw() {
        cout << "Drawing Circle" << endl;
    }
};

// Rectangle derived class
class Rectangle : public Shape {
public:
    void draw() {
        cout << "Drawing Rectangle" << endl;
    }
};

// Triangle derived class
class Triangle : public Shape {
public:
    void draw() {
        cout << "Drawing Triangle" << endl;
    }
};

// Main function
int main() {
    Circle c;
    Rectangle r;
    Triangle t;
    Shape *shape;

    cout << "=== SHAPE DRAWING SYSTEM ===" << endl;

    shape = &c;
    shape->draw();

    shape = &r;
    shape->draw();

    shape = &t;
    shape->draw();

    return 0;
}