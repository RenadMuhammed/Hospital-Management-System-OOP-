#ifndef NURSE_H
#define NURSE_H
#include "staff.h"
#include "rooms.h"
#include <iostream>
#include <string>
#include <cmath>

using namespace std;

class nurse:public staff
{
    public:
    nurse(int Staff_ID,string Name,int Phone_number);
    rooms*room[3];
    void setarray(int Room_num,int Num_of_beds);
    void getarray(int s);
    void bookbed(int Room_num);
    int checkroom(int Room_num);
    protected:
    int roomcounter=0;
    rooms *r;
    int bed;
};

#endif // NURSE_H
