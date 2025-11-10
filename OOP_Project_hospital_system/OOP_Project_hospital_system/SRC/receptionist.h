#ifndef RECEPTIONIST_H
#define RECEPTIONIST_H
#include <iostream>
#include <string>
#include <cmath>
#include "staff.h"

using namespace std;

  class receptionist:public staff
{
    public:
    receptionist(int Staff_ID,string Name,int Phone_number);
};

#endif // RECEPTIONIST_H
