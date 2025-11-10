#include "receptionist.h"
#include <iostream>
#include <string>
#include <cmath>
#include "staff.h"

using namespace std;

receptionist::receptionist(int Staff_ID,string Name,int Phone_number)
    {
            setsalary(20000);
            Setname(Name);
            SetstaffID(Staff_ID);
            Setphone(Phone_number);
    }
