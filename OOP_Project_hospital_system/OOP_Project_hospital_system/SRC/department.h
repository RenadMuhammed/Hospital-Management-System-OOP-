#ifndef DEPARTMENT_H
#define DEPARTMENT_H
#include <iostream>
#include <string>
#include <cmath>
#include "doctors.h"
#include "nurse.h"
using namespace std;

class department
{
    public:
        doctors* d;
        nurse *n;
        department(string DepName,int Department_ID,string Manager);
        void Setdepname(string DepName);
        void SetdepID(int Department_ID);
        void Setmanager(string Manager);
        void Setmedicine(string Medicine);
        int getdepartment_ID();
        string getdepName();
        string getmanager();
        doctors* doctor[4];
        nurse* nurses[2];
        void setdoc(string Name,int Staff_ID,int Phone_number,string Department,string Specialization);
        void setnurse(int Staff_ID,string Name,int Phone_number);
        void updatearray(string Name);
        string getmedicine();
    protected:
        int doccounter=0;
        int ncounter=0;
    private:
        int department_ID;
        string depName,manager,medicine;
};

#endif // DEPARTMENT_H
