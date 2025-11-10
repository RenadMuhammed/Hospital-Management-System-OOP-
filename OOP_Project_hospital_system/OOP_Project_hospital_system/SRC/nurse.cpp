#include "nurse.h"
#include <iostream>
#include <string>
#include <cmath>
#include "staff.h"


using namespace std;

nurse::nurse(int Staff_ID,string Name,int Phone_number)
    {
            setsalary(30000);
            Setname(Name);
            SetstaffID(Staff_ID);
            Setphone(Phone_number);
    }
void nurse::setarray(int Room_num,int Num_of_beds)
    {
        r=new rooms(Room_num,Num_of_beds);
        room[roomcounter]=r;
        roomcounter++;
    }
void nurse::getarray(int s)
    {
        for (int i=0;i<s;i++)
        {
            cout<<room[i]->getroomnum()<<endl;
        }
    }
void nurse::bookbed(int Room_num)
{
    for (int i=0 ;i<2;i++)
    {
        if (room[i]->getroomnum()==Room_num)
        {
            bed=room[i]->getbeds();
            room[i]->Setbeds(bed-1);
        }
    }
}
int nurse::checkroom(int Room_num)
{
    for (int i=0 ;i<2;i++)
    {
        if (room[i]->getroomnum()==Room_num)
        {
            return room[i]->getbeds();
        }
    }
}
