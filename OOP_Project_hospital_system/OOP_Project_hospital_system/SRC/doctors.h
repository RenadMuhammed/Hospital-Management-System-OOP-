#ifndef DOCTORS_H
#define DOCTORS_H
#include <iostream>
#include <string>
#include <cmath>
#include "staff.h"
#include "patient.h"
using namespace std;


class doctors:public staff
{
    public:
    patient *p;
    doctors(string Name,int Staff_ID,int Phone_number,string Department,string Specialization);
    void Setspecialization(string Specialization);
    void Setdepartment(string Department);
    string getspecialization();
    string getdepartment();
    patient *patientarr[3];
    void setpatientarr(string Name,string Address,string Gender,string Type,int Phone_number,int Age);
    int getpatientcount();
    protected:
        int patientcount=0;
    private:
    string specialization;
    string department;
};


#endif // DOCTORS_H
