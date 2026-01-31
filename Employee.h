#ifndef EMPOLYEE_H
#define EMPLOYEE_H

#include <string>

class Employee
{
private:
    std::string name;
    double monthly_salary;
    double tax_percentage;

public:
    void get_data(std::string s_name, double s_monthly_salary);

    double Salary_after_tax();

    void update_tax_percentage(double n_tax_percentage);
};
#endif