#ifndef ROOMS_H
#define ROOMS_H
#include <iostream>
#include <string>
#include <cmath>
using namespace std;


class rooms
{
    public:
    rooms();
    rooms(int Room_num,int Num_of_beds);
    void Setbeds(int Num_of_beds);
    int getbeds();
    void Setroomnum(int Room_num);
    int getroomnum();
    private:
    int num_of_beds,room_num;
};


#endif // ROOMS_H
