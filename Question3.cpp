#include <iostream>
#include <string>
using namespace std;

class Water_bottle
{
private:
    string company;
    string color;
    double l_water_capacity;
    double ml_water_capacity;

public:
    void setter(string s_company, string s_color, double s_l_water_capacity, double s_ml_water_capacity)
    {
        company = s_company;
        color = s_color;
        l_water_capacity = s_l_water_capacity;
        ml_water_capacity = s_ml_water_capacity;
    }

    void getter()
    {
        cout << "Company:" << company << endl;
        cout << "Color:" << color << endl;
        cout << "Water capacity(litre):" << l_water_capacity << endl;
        cout << "Water capacity(milli-litre):" << ml_water_capacity << endl;
    }

    void update(double i_capacity)
    {
        ml_water_capacity -= i_capacity;
        l_water_capacity -= i_capacity * 0.001;
    }
};

int main()
{
    Water_bottle bottle;
    double i_capacity = 0;

    bottle.setter("Aqua", "colorless", 0.5, 500);
    bottle.getter();

    cout << "Enter how much is drinked in ml:";
    cin >> i_capacity;

    bottle.update(i_capacity);

    bottle.getter();

    return 0;
}