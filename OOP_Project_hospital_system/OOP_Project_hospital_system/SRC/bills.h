#ifndef BILLS_H
#define BILLS_H
#include <iostream>
#include <string>
#include <cmath>
#include "patient.h"

using namespace std;

class bills:public patient
{
    public:
    bills (double MedicalService);
    void Setnum();
    void Settotal();
    void Setservice(double MedicalService);
    int getbillNum();
    double gettotal();
    double getmedicalService();
    private:
    int billNum=0;
    double total,medicalService;
    string ptype;
};


#endif // BILLS_H
