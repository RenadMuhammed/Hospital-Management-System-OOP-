#include "bills.h"
#include <iostream>
#include <string>
#include <cmath>
#include "patient.h"

using namespace std;

bills::bills(double MedicalService)
{
    Setnum();
    Settotal();
    Setservice(MedicalService);
}

void bills::Setnum()
        {
            billNum+=1;
        }
void bills::Settotal()
        {
            total=100;
        }
void bills::Setservice(double MedicalService)
        {
           medicalService=MedicalService;
        }
int bills::getbillNum()
        {
            return billNum;
        }
double bills::gettotal()
        {
            total+=getmedicalService();
            return total;
        }
double bills::getmedicalService()
        {
            return medicalService;
        }
