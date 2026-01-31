#include <iostream>
#include <string>
#define _USE_MATH_DEFINES
#include <cmath>
using namespace std;

class Circle
{
private:
    double radius;
    double pi = M_PI;

public:
    void SetRadius(double s_radius)
    {
        radius = s_radius;
    }

    double GetRadius()
    {
        return radius;
    }

    double GetArea()
    {
        return pi * radius * radius;
    }

    double GetDiameter()
    {
        return radius * 2;
    }

    double GetCircumference()
    {
        return 2 * pi * radius;
    }
};

int main()
{
    double i_radius = 0.0, g_radius = 0.0, area = 0.0, diameter = 0.0, circumference = 0.0;
    Circle circle;

    cout << "Enter radius of circle:";
    cin >> i_radius;

    circle.SetRadius(i_radius);

    g_radius = circle.GetRadius();

    cout << "Radius of circle is:" << g_radius << endl;

    area = circle.GetArea();

    cout << "Area is:" << area << endl;

    diameter = circle.GetDiameter();

    cout << "Diameter is:" << diameter << endl;

    circumference = circle.GetCircumference();

    cout << "Circumference is:" << circumference << endl;

    return 0;
}
