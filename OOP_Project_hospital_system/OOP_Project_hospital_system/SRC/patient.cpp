#include <iostream>
#include <string>
#include <cmath>
#include "patient.h"
using namespace std;

patient::patient()
        {
            ID+=0;
            Setname(" ");
            Setaddress(" ");
            Setgender(" ");
            Settype(" ");
            Setphone_number(0);
            Setage(0);
        }

patient::patient(string Name,string Address,string Gender,string Type,int Phone_number,int Age)
        {
            SetID();
            Setname(Name);
            Setaddress(Address);
            Setgender(Gender);
            Settype(Type);
            Setphone_number(Phone_number);
            Setage(Age);
        }
patient::patient(string Name,string Address,string Gender,string Type,int Phone_number,int Age,int Room_num)
        {
            SetID();
            Setname(Name);
            Setaddress(Address);
            Setgender(Gender);
            Settype(Type);
            Setphone_number(Phone_number);
            Setage(Age);
            Setroom(Room_num);
        }

void patient::SetID()
        {
            ID+=1;
        }
void patient::Setname(string Name)
        {
            name=Name;
        }
void patient::Setaddress(string Address)
        {
            address=Address;
        }
void patient::Setgender(string Gender)
        {
            gender=Gender;
        }
void patient::Settype(string Type)
        {
            type=Type;
        }
void patient::Setphone_number(int Phone_number)
        {
            phone_number=Phone_number;
        }
void patient::Setage(int Age)
        {
            age=Age;
        }
void patient::Setroom(int Room_num)
        {
            room_num=Room_num;
        }
int patient::getID()
        {
            return ID;
        }
string patient::getname()
        {
            return name;
        }
string patient::getaddress()
        {
            return address;
        }
string patient::getgender()
        {
            return gender;
        }
string patient::gettype()
        {
            return type;
        }
int patient::getnumber()
        {
            return phone_number;
        }
int patient::getage()
        {
            return age;
        }
int patient::getroom()
        {
            return room_num;
        }
