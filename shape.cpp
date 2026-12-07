#include <iostream>
#include <string>
using namespace std;

// Base class
class Shape
{
private:
    string name;

public:
    void setName(string n)
    {
        name = n;
    }

    void displayName()
    {
        cout << "Shape Name: " << name << endl;
    }

    // Pure virtual function
    virtual double area() = 0;
};

// First derived class
class Rectangle : public Shape
{
private:
    double length, breadth;

public:
    void setDimensions(double l, double b)
    {
        length = l;
        breadth = b;
    }

    double area() override
    {
        return length * breadth;
    }
};

// Second derived class
class Square : public Shape
{
private:
    double side;

public:
    void setSide(double s)
    {
        side = s;
    }

    double area() override
    {
        return side * side;
    }
};

// Driver function
int main()
{
    Rectangle r;
    r.setName("Rectangle");
    r.setDimensions(10, 5);

    r.displayName();
    cout << "Area: " << r.area() << endl;

    cout << endl;

    Square s;
    s.setName("Square");
    s.setSide(4);

    s.displayName();
    cout << "Area: " << s.area() << endl;

    return 0;
}