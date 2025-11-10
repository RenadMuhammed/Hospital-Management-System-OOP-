#ifndef PATIENT_H
#define PATIENT_H
#include <iostream>
#include <string>
#include <cmath>
using namespace std;



class patient
{
    public:
        patient();
        patient(string Name,string Address,string Gender,string Type,int Phone_number,int Age);
        patient(string Name,string Address,string Gender,string Type,int Phone_number,int Age,int Room_num);
        void Setname(string Name);
        void Setaddress(string Address);
        void Setgender(string Gender);
        void Settype(string Type);
        void Setphone_number(int Phone_number);
        void Setage(int Age);
        void Setroom(int Room_num);
        string getname();
        string getaddress();
        string getgender();
        string gettype();
        int getnumber();
        int getage();
        int getroom();
        void SetID();
        int getID();
        protected:
        int ID=0;


    private:
        string name,address,gender,type;
        int phone_number,age,room_num;
};

#endif // PATIENT_H
