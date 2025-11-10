#ifndef STAFF_H
#define STAFF_H
#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class staff
{
     public:
        void Setname(string Name);
        void Setphone(int Phone_number);
        void SetstaffID(int Staff_ID);
        string getname();
        int getnumber();
        int getstaff_ID();
        double getsalary();
        void setsalary(double Salary);
    private:
    double salary;
    int staff_ID,phone_number;
    string name;
};

#endif // STAFF_H
