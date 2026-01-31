#include <iostream>
#include <string>
using namespace std;

class Employee
{
private:
    string name;
    double monthly_salary;
    double tax_percentage;

public:
    void get_data(string s_name, double s_monthly_salary)
    {
        name = s_name;
        monthly_salary = s_monthly_salary;
        tax_percentage = 2.0;
    }

    double Salary_after_tax()
    {
        double tax = monthly_salary * (tax_percentage / 100);
        return monthly_salary - tax;
    }

    void update_tax_percentage(double n_tax_percentage)
    {
        tax_percentage = n_tax_percentage;
    }
};

int main()
{
    Employee em1;
    string name;
    double salary, tax_percentage, after_tax_salary, n_tax_percentage;

    cout << "--Employee onboard---" << endl;
    cout << "Enter name:";
    getline(cin, name);

    cout << "Enter salary:";
    cin >> salary;

    em1.get_data(name, salary);

    after_tax_salary = em1.Salary_after_tax();

    cout << "Salary after tax:" << after_tax_salary << endl;

    cout << "Enter new tax percentage:";
    cin >> n_tax_percentage;

    em1.update_tax_percentage(n_tax_percentage);

    after_tax_salary = em1.Salary_after_tax();

    cout << "Salary after new tax percentage:" << after_tax_salary << endl;

    return 0;
}