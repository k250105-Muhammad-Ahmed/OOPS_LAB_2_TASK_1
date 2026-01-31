#include "Employee.h"

void Employee::get_data(std::string s_name, double s_monthly_salary)
{
    name = s_name;
    monthly_salary = s_monthly_salary;
    tax_percentage = 2.0;
}

double Employee::Salary_after_tax()
{
    double tax = monthly_salary * (tax_percentage / 100);
    return monthly_salary - tax;
}

void Employee::update_tax_percentage(double n_tax_percentage)
{
    tax_percentage = n_tax_percentage;
}