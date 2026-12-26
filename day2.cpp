#include <iostream>
#include <string>
using namespace std;
class Shape {
protected:
    string name;

public:
    Shape(const string& name) : name(name) {}

    virtual ~Shape() {
        cout << "Destroying Shape: " << name << "\n";
    }

    virtual double area() const = 0;

    virtual void display() const {
        cout << name << " | Area: " << area() << "\n";
    }
};

class Circle : public Shape {
private:
    double radius;
    const double PI = 3.14159;

public:
    Circle(double r) : Shape("Circle"), radius(r) {}

    ~Circle() override {
        cout << "Destroying Circle\n";
    }

    double area() const override {
        return PI * radius * radius;
    }
};

class Rectangle : public Shape {
private:
    double width;
    double height;

public:
    Rectangle(double w, double h) : Shape("Rectangle"), width(w), height(h) {}

    ~Rectangle() override {
        cout << "Destroying Rectangle\n";
    }

    double area() const override {
        return width * height;
    }
};

int main() {
    Shape* shapes[2];
    shapes[0] = new Circle(5.0);
    shapes[1] = new Rectangle(4.0, 6.0);

    for (int i = 0; i < 2; ++i) {
        shapes[i]->display();
    }

    cout << "\n--- Cleaning up memory ---\n";
    for (int i = 0; i < 2; ++i) {
        delete shapes[i];
    }

    return 0;
}