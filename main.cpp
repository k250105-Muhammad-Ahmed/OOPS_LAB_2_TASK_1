#include <iostream>
#include "Employee.h"

using namespace std;

int main()
{
    Employee em1, em2, em3;
    double N_tax;

    em1.get_data("Alice Smith", 5000);
    em2.get_data("Bob Jones", 3500);
    em3.get_data("Charlie Brown", 4200);

    Employee staff[3] = {em1, em2, em3};

    cout << "---Initial Salaries---" << endl;
    for (int i = 0; i < 3; i++)
    {
        cout << "Employee No." << i + i << " salary:" << staff[i].Salary_after_tax() << endl;
    }
    cout << "\nEnter new tax percentage:";
    cin >> N_tax;

    cout << "\n---Taxes raised---" << endl;
    for (int i = 0; i < 3; i++)
    {
        staff[i].update_tax_percentage(N_tax);
        cout << "Employee No." << i + i << " salary:" << staff[i].Salary_after_tax() << endl;
    }

    return 0;
}