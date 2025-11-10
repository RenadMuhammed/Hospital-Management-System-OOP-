#include "rooms.h"
#include <iostream>
#include <string>
#include <cmath>

using namespace std;

rooms::rooms()
        {
            Setbeds(0);
            Setroomnum(0);
        }
rooms::rooms(int Room_num,int Num_of_beds)
        {
            Setbeds(Num_of_beds);
            Setroomnum(Room_num);
        }
void rooms::Setbeds(int Num_of_beds)
        {
            num_of_beds=Num_of_beds;
        }
int rooms::getbeds()
        {
            return num_of_beds;
        }
void rooms::Setroomnum(int Room_num)
        {
            room_num=Room_num;
        }
int rooms::getroomnum()
        {
            return room_num;
        }
