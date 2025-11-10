#include "staff.h"
#include <iostream>
#include <string>
#include <cmath>
using namespace std;


void staff::Setname(string Name)
        {
            name=Name;
        }
void staff::Setphone(int Phone_number)
        {
            phone_number=Phone_number;
        }
void staff::SetstaffID(int Staff_ID)
        {
            staff_ID=Staff_ID;
        }
string staff::getname()
        {
            return name;
        }
int staff::getnumber()
        {
            return phone_number;
        }
int staff::getstaff_ID()
        {
            return staff_ID;
        }
double staff::getsalary()
        {
            return salary;
        }
void staff::setsalary(double Salary)
        {
            salary=Salary;
        }
