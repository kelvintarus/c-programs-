#include <iostream>
using namespace std;

class Shape
{
public:
    virtual double calculateArea() = 0;
};

class Circle : public Shape
{
private:
    double radius;

public:
    Circle(double r)
    {
        radius = r;
    }

    double calculateArea() override
    {
        return 3.14159 * radius * radius;
    }
};

class Rectangle : public Shape
{
private:
    double length, width;

public:
    Rectangle(double l, double w)
    {
        length = l;
        width = w;
    }

    double calculateArea() override
    {
        return length * width;
    }
};

int main()
{
    Circle circle1(5);
    Rectangle rectangle1(4, 6);

    Shape *shapePtr;

    shapePtr = &circle1;
    cout << "Circle area: " << shapePtr->calculateArea() << endl;

    shapePtr = &rectangle1;
    cout << "Rectangle area: " << shapePtr->calculateArea() << endl;

    return 0;
}

