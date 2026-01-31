#include <iostream>
#include <string>
using namespace std;

class BoardMarker
{
private:
    string company;
    string color;
    bool Refillable;
    bool ink_status;

public:
    void setter(string S_company, string S_color, bool S_Refillable, bool S_ink_status)
    {
        company = S_company;
        color = S_color;
        Refillable = S_Refillable;
        ink_status = S_ink_status;
    }

    void getter()
    {
        cout << "Company:" << company << endl;
        cout << "Color:" << color << endl;
        cout << "Refillable:" << Refillable << endl;
        cout << "Ink status:" << ink_status << endl;
    }

    void write()
    {
        if (ink_status == false)
        {
            cout << "Ink status is empty can not write with this board maker!" << endl;
            return;
        }
        cout << "Ink status is not empty can write with this board maker!" << endl;
    }

    void refill()
    {
        if (Refillable == true)
        {
            ink_status = true;
            cout << "Maker is refillable and ink status is now full" << endl;
            return;
        }
        cout << "Maker is not refillable" << endl;
    }
};

int main()
{
    cout << boolalpha;
    BoardMarker maker1;
    BoardMarker maker2;
    BoardMarker maker3;
    cout << "First Marker" << endl;
    maker1.setter("Dollar", "Black", true, true);
    maker1.getter();
    maker1.write();
    maker1.refill();

    cout << "\nSecond Marker" << endl;

    maker2.setter("Dollar", "Black", false, true);
    maker2.getter();
    maker2.write();
    maker2.refill();

    cout << "\nThird Marker" << endl;

    maker3.setter("Dollar", "Black", true, false);
    maker3.getter();
    maker3.write();
    maker3.refill();
    maker3.write();

    cout << noboolalpha;

    return 0;
}