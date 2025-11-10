#include "department.h"
#include <iostream>
#include <string>
#include <cmath>

using namespace std;

department::department(string DepName,int Department_ID,string Manager)
        {
            if (DepName=="cardiology")
            {
                Setmedicine("Benazepril");
            }
            else if (DepName=="neurology")
            {
                Setmedicine("Abstral");
            }
            else if (DepName=="Ophthalmology")
            {
                Setmedicine("Natacyn");
            }
            else if (DepName=="ENT")
            {
               Setmedicine("Lorenese");
            }
            Setdepname(DepName);
            SetdepID(Department_ID);
            Setmanager(Manager);
        }
void department::Setmedicine(string Medicine)
        {
            medicine=Medicine;
        }
void department::Setdepname(string DepName)
        {
            depName=DepName;
        }
void department::SetdepID(int Department_ID)
        {
            department_ID=Department_ID;
        }
void department::Setmanager(string Manager)
        {
            manager=Manager;
        }
int department::getdepartment_ID()
        {
            return department_ID;
        }
string department::getdepName()
        {
            return depName;
        }
string department::getmanager()
        {
            return manager;
        }
string department::getmedicine()
        {
            return medicine;
        }
void department::setdoc(string Name,int Staff_ID,int Phone_number,string Department,string Specialization)
    {
        d=new doctors(Name,Staff_ID,Phone_number,Department,Specialization);
        doctor[doccounter]=d;
        doccounter++;
    }
void department::setnurse(int Staff_ID,string Name,int Phone_number)
    {
        n=new  nurse(Staff_ID,Name,Phone_number);
        nurses[ncounter]=n;
        ncounter++;
    }
void department::updatearray(string Name)
    {
       for (int j=0;j<2;j++)
        {
        if (doctor[j]->getname()==Name)
            {
                doctor[j]=doctor[j+1];
            }
        else
            {
                doctor[j]=doctor[j];
            }
        }
    }

