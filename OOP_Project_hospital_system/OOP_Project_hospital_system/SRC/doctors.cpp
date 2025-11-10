#include "doctors.h"
#include <iostream>
#include <string>
#include <cmath>
#include "staff.h"

using namespace std;

doctors::doctors(string Name,int Staff_ID,int Phone_number,string Department,string Specialization)
    {
        setsalary(50000);
            Setname(Name);
            SetstaffID(Staff_ID);
            Setphone(Phone_number);
            Setdepartment(Department);
            Setspecialization(Specialization);
    }
void doctors::Setspecialization(string Specialization)
        {

            specialization=Specialization;
        }
void doctors::Setdepartment(string Department)
        {

            department=Department;
        }
string doctors::getspecialization()
        {
            return specialization;
        }
string doctors::getdepartment()
        {
            return department;
        }
void doctors::setpatientarr(string Name,string Address,string Gender,string Type,int Phone_number,int Age)
    {
        p=new patient(Name,Address,Gender,Type,Phone_number,Age);
        patientarr[patientcount]=p;
        patientcount++;
    }
int doctors::getpatientcount()
{
    return patientcount;
}
