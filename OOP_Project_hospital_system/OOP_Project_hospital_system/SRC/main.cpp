#include <iostream>
#include <string>
#include <cmath>
#include "patient.h"
#include "staff.h"
#include "department.h"
#include "receptionist.h"
#include "bills.h"
#include "doctors.h"
#include "rooms.h"
#include "nurse.h"
using namespace std;


int main()
{
    string Name,Address,Gender,Type,DepName,Specialization,Manager,Department,data,newdata,username,password,docname,pdep,stafftype;
    char choice;
    int Phone_number,Age,Staff_ID,Department_ID,BillNum,Num_of_beds,intdata,depcounter=0,Room_num,patientcounter=0,s,nursecounter=0,billcounter=0,pnum,ID,staffnum;
    double Salary,Total,MedicalService;
    int menu_choice=0;
    const int SIZE=10;
    const int Size = 4;
    //Pointer arrays of their respective types.
    staff* staffList[SIZE];
    department* departments[Size];
    patient *patientarray[Size];
    doctors *d[Size];
    nurse *nursearray[2];
    bills *bill[Size];
    //Take the username and password as input from the user.
    cout <<"username: ";
    cin>>username;
    cout<<"password: ";
    cin>>password;
    //Check if the username and password are correct.
    if (username=="123"&&password=="123")
    {
    cout<<"Welcome "<<endl;
    //Check if the menu choice that the user inputs is not choice (18) which exits the program.
        while (menu_choice!=18)
        {
        cout<<"MENU"<<endl<<"------------------------"<<endl<<"1.Add staff member"<<endl
        <<"2. Delete staff member"<<endl
        <<"3. Update staff member"<<endl
        <<"4. Search for a staff member using ID or name"<<endl<<"5.Get all the rooms that a certain nurse is responsible for"<<endl
        <<"6. Add a new department."<<endl<<"7. Delete department."<<endl<<"8. Enroll staff (doctors or nurses) to a certain department."
        <<endl<<"9. Delete doctors from a certain department."<<endl<<"10. Change the responsible doctor for a certain department."
        <<endl<< "11. Check for the physician (doctor) who medicate a specific patient."<<endl<<"12. Check the room number that a patient resides."
        <<endl<<"13. Search to know the current status of each room"<<endl<<"14. Register patients"
        <<endl<<"15. Check the availability of a doctor."<<endl<<"16.draw salary"<<endl<<"17.print patient reports"<<endl<<"18.exit the program"<<endl
        <<"Enter your choice: ";
        //Take the menu choice as input from the user.
        cin>>menu_choice;
        //Switch with different options that can be performed.
    switch (menu_choice)
    {
    //Add a staff member (doctor, nurse, or receptionist).
    case 1:
    {
        //Take the number of staff the user wants to register.
        cout<<"how many staff would you like to register: ";
        cin>>staffnum;
        for (int j=0;j<staffnum;j++)
        {
        //Take the choice of adding a doctor, a nurse or a receptionist as input from the user.
        cout<<"do you want to add (d)octor,(n)urse or (r)eceptionist: ";
        cin>>choice;
        //Create a pointer of type staff (position).
        staff* position;
        //Check if the choice that the user inputs is (d or D) for doctor.
        if(tolower(choice) =='d')
        {
            //Create a pointer of type doctor (dptr).
            doctors *dptr;
             //Take the doctor's information as input from the user.
            //Variables from class staff
            cout<<"Staff ID: ";
            cin>>Staff_ID;
            cout<<"Name:";
            cin>>Name;
            cout<<"phone number: ";
            cin>>Phone_number;
            //Variables from class doctors
            cout<<"Departemnt: ";
            cin>>Department;
            cout<<"Specialization: ";
            cin>>Specialization;
            cout<<endl;
            //Create a new object of type doctors that takes the doctor's information and stores it in the pointer (dptr).
            dptr= new doctors(Name,Staff_ID,Phone_number,Department,Specialization);
            //Put the pointer (dptr) in the array of pointers of type doctors (d) and in the array of pointers of type staff (staffList).
            d[j]=dptr;
            staffList[j]=dptr;
            //Take the patient's information as input from the user.
            cout<<"how many patients are you responsible for: ";
            cin>>pnum;
            for(int m=0;m<pnum;m++)
            {
            //Variables from class patient
            cout<<"patient Name:";
            cin>>Name;
            cout<<"patient address:";
            cin>>Address;
            cout<<"patient Gender:";
            cin>>Gender;
            cout<<"patient Type:";
            cin>>Type;
            cout<<"patient phone number:";
            cin>>Phone_number;
            cout<<"patient Age:";
            cin>>Age;
            cout<<endl;
            //Set the patient's information using the setpatientarr function, then put them in the array of pointers (d).
            d[j]->setpatientarr(Name,Address,Gender,Type,Phone_number,Age);
            }

        }
        //Check if the choice that the user inputs is (n or N) for nurse.
        else if(tolower(choice) =='n')
        {
            //Create a pointer of type nurse (pointer).
             nurse* pointer;
             //Take the nurse's information as input from the user.
            //Variables from class staff
            cout<<"Staff ID: ";
            cin>>Staff_ID;
            cout<<"Name:";
            cin>>Name;
            cout<<"phone number: ";
            cin>>Phone_number;
            //Take the number of rooms the nurse is responsible for as input from the user.
            cout<<"enter the number of rooms responsible for:";
            cin>>s;
            //Create a new object of type nurse that takes the nurse's information and stores it in the pointer (pointer).
            pointer= new nurse(Staff_ID,Name,Phone_number);
            //Put the pointer (pointer) in the array of pointers of type nurse (nursearray).
            nursearray[nursecounter]=pointer;
             //Take the room's information as input from the user.
            //Variables from class rooms.
            for (int m=0;m<s;m++)
            {
                cout<<"enter room number: ";
                cin>>Room_num;
                cout<<"enter the number of beds:";
                cin>>Num_of_beds;
                //Set the room's information using the setarray function, then store them in the array of pointers (nursearray).
                nursearray[nursecounter]->setarray(Room_num,Num_of_beds);
            }
            //Put the pointer (pointer) in the array of pointers of type staff (staffList).
            staffList[j]=pointer;
            nursecounter++;
        }
        //Check if the choice that the user inputs is (r or R) for receptionist.
        else if(tolower(choice) =='r')
        {
             //Take the receptionist's information as input from the user.
            //Variables from class staff.
            cout<<"Staff ID: ";
            cin>>Staff_ID;
            cout<<"Name:";
            cin>>Name;
            cout<<"phone number: ";
            cin>>Phone_number;
            //Create a new object of type receptionist that takes the receptionist's information and stores it in the pointer (position).
            position= new receptionist(Staff_ID,Name,Phone_number);
            //Put the pointer (position) in the array of pointers of type staff (staffList).
            staffList[j]=position;
        }
        }
        break;
        }
    //Delete a staff member (doctor, nurse, or receptionist).
    case 2:
        {
        int data,m;
        //Take the ID of the person the user would like to delete as input.
        cout<<"enter the ID of the person you would like to delete: ";
        cin>>data;
        for (int i=0;i<SIZE;i++)
        {
            //Check if the ID the user inputs matches a staff ID of an object stored in the array of pointers (staffList) by using the getstaff_ID() function.
            m=staffList[i]->getstaff_ID();
            if (m==data)
            {
                //Rewrite the pointer which points to the object (staff wanted to be deleted) with the pointer that follows it, to delete it
                staffList[i]=staffList[i+1];
                cout<<"staff of ID "<<data<<" has been deleted"<<endl;
            }
            //If the staff ID stored does not match the ID of the object, rewrite the pointer with itself (leave it as it is).
            else
            {
                staffList[i]=staffList[i];
            }
        }
        break;
        }
    //Update a staff member (doctor, nurse, or receptionist).
    case 3:
        {
        string olddata,newdata,typedata;
        int intnew,intold;
        //Take the type of data the user would like to update as input.
        cout<<"enter the type of data you would like to update(name,ID,number): ";
        cin>>typedata;
        //Check if the type of data (typedata) is name, ID, phone number or (specialization, department if the user is updating a doctor).
        //Take the data wanted to be updated (olddata) and the new data to replace it (newdata) as input from the user.
        if (typedata=="name")
        {
            cout<<"enter the name you would like to update: ";
            cin>>olddata;
            cout<<"enter the new name: ";
            cin>>newdata;
        }
        else if (typedata=="ID")
        {
            cout<<"enter the ID you would like to update: ";
            cin>>intold;
            cout<<"enter the new ID: ";
            cin>>intnew;
        }
        else if (typedata=="phone")
        {
            cout<<"enter the phone number you would like to update: ";
            cin>>intold;
            cout<<"enter the new phone number: ";
            cin>>intnew;
        }
        else if (typedata=="specialization")
        {
            cout<<"enter the name you would like to update: ";
            cin>>olddata;
            cout<<"enter the new name: ";
            cin>>newdata;
        }
        else if (typedata=="department")
        {
            cout<<"enter the name you would like to update: ";
            cin>>olddata;
            cout<<"enter the new name: ";
            cin>>newdata;
        }
        //Check if the data wanted to be updated matches a data stored in an object in the array of pointers (staffList) and ((d) for doctors) using the respective get functions of each variable.
        //Replace the old data with the new data using the respective set functions of each variable.
        for (int i=0;i<SIZE;i++)
        {
           if (olddata==staffList[i]->getname())
           {
               staffList[i]->Setname(newdata);
           }
           else if (intold==staffList[i]->getstaff_ID())
           {
               staffList[i]->SetstaffID(intnew);
           }
            else if (intold==staffList[i]->getnumber())
           {
               staffList[i]->Setphone(intnew);
           }
           else if (olddata==d[i]->getdepartment())
           {
               d[i]->Setdepartment(newdata);
           }
           else if (olddata==d[i]->getspecialization())
           {
               d[i]->Setspecialization(newdata);
           }
        }
        break;
        }
    //Search for a staff member using ID or name (doctor, nurse, or receptionist).
    case 4:
        {
        int ID;
        string name,c;
        //Take the choice of searching by either the name or ID as input from the user.
        cout<<"would you like to search using name or ID: ";
        cin>>c;
        //Check if the choice is for searching by name.
        if (c=="name")
        {
        //Take the name and the type of staff (stafftype) the user wants to search for as input.
        cout<<"enter name: ";
        cin>>name;
        cout<<"enter staff type";
        cin>>stafftype;
        for (int i=0;i<SIZE;i++)
        {
        //Check if the type of staff (stafftype) refers to searching for a doctor.
        if (stafftype=="doctor")
            {
            //Check if the name the user inputs matches a name in an object stored in the array of pointers (staffList) by using the getname() function.
            if (staffList[i]->getname()==name)
                {
                //Print out the doctor's information, by getting it from the respective get functions of the variables stored in the array of pointers (d).
                cout<<"ID: ";
                cout<<d[i]->getstaff_ID()<<endl;
                cout<<"Name:";
                cout<<d[i]->getname()<<endl;
                cout<<"Phone number: ";
                cout<<d[i]->getnumber()<<endl;
                cout<<"Department: ";
                cout<<d[i]->getdepartment()<<endl;
                cout<<"Specialization: ";
                cout<<d[i]->getspecialization()<<endl;
                }

            }
        //If the type of staff is not doctor, then it is a nurse or a receptionist the user is searching for.
        else
                {
                //Check if the name the user inputs matches a name in an object stored in the array of pointers (staffList) using the getname() function.
                if (staffList[i]->getname()==name)
                    {
                //Print out the staff's information, by getting it from the respective get functions of the variables stored in the array of pointers (staffList).
                cout<<"ID: "<<staffList[i]->getstaff_ID()<<endl;
                cout<<"Name:"<<staffList[i]->getname()<<endl;
                cout<<"Phone number: "<<staffList[i]->getnumber()<<endl;
                    }
                }
            }
        }
        //Check if the choice is for searching by ID.
        else if (c=="ID")
        {
        //Take the ID and the type of staff (stafftype) the user wants to search for as input.
        cout<<"enter ID: ";
        cin>>ID;
        cout<<"enter staff type: ";
        cin>>stafftype;
        for (int i=0;i<SIZE;i++)
        {
            //Check if the type of staff (stafftype) refers to searching for a doctor.
            if (stafftype=="doctor")
        {
            //Check if the ID the user inputs matches an ID in an object stored in the array of pointers (staffList) using the getstaff_ID() function.
            if (staffList[i]->getstaff_ID()==ID)
            {
                //Print out the doctor's information, by getting it from the respective get functions of the variables stored in the array of pointers (d).
                cout<<"ID: "<<d[i]->getstaff_ID()<<endl;
                cout<<"Name:"<<d[i]->getname()<<endl;
                cout<<"Phone number: "<<d[i]->getnumber()<<endl;
                cout<<"Department: "<<d[i]->getdepartment()<<endl;
                cout<<"Specialization: "<<d[i]->getspecialization()<<endl;
            }

        }
        //If the type of staff is not doctor, then it is a nurse or a receptionist the user is searching for.
        else
            {
                //Check if the ID the user inputs matches an ID in an object stored in the array of pointers (staffList) using the getstaff_ID() function.
                if (staffList[i]->getstaff_ID()==ID)
                {
                //Print out the staff's information, by getting it from the respective get functions of the variables stored in the array of pointers (staffList).
                cout<<"ID: "<<staffList[i]->getstaff_ID()<<endl;
                cout<<"Name:"<<staffList[i]->getname()<<endl;
                cout<<"Phone number: "<<staffList[i]->getnumber()<<endl;
                }
            }
            }
        }
        break;
        }

    //Get all the rooms that a certain nurse is responsible for.
    case 5:
        {
          int nurseID;
          //Take the nurse ID as input from the user, to search for the rooms this nurse is responsible for.
            cout<<"enter nurse ID: ";
            cin>>nurseID;
            for (int i=0;i<3;i++)
            {
                //Check if a nurse ID in an object stored in the array of pointers (nursearray) matches the nurseID taken as input from the user using the getstaff_ID() function.
                if (nursearray[i]->getstaff_ID()==nurseID)
                {
                        //Get the room number from the array of pointers (room) after calling the getarray(int s) function by passing an argument of the number of rooms the nurse is responsible for.
                        nursearray[i]->getarray(s);
                }
            }

            break;
        }

    //Add a new department.
    case 6:
        {
            //Create a pointer of type department (dep).
            department*dep;
            //Take the department's information as input from the user.
            cout<<"enter name of the department: ";
            cin>>DepName;
            cout<<"enter department ID: ";
            cin>>Department_ID;
            cout<<"enter department manager: ";
            cin>>Manager;
            //Create a new object of type department that takes the department's information and stores it in the pointer (dep).
            dep=new department(DepName,Department_ID,Manager);
            //Put the pointer (dep) in the array of pointers of type department (departments).
            departments[depcounter]=dep;
            //Increment the depcounter by 1.
            depcounter++;
            break;
        }
    //Delete a department.
    case 7:
        {
        //Take the name of the department the user would like to delete as input from the user.
        cout<<"enter the name of the department you would like to delete: ";
        cin>>DepName;
        for (int i=0;i<Size;i++)
        {
            //Check if the department name entered by the user matches a department name in an object stored in the array of pointers (departments) by using the getdepName() function.
            //If the two department names match, then delete the pointer of the department object from the departments array.
            if (DepName==(departments[i]->getdepName()))
            {
                delete departments[i];
                cout<<DepName<<" has been deleted"<<endl;
            }
        }
        break;
    }
   //Enroll staff (doctors or nurses) to a certain department.
   case 8:
        {
            cout<<"enter department name: ";
            cin>>DepName;
            char enroll;
            //Take an input of whether the user wants to enroll doctors or nurses a certain department.
            cout<<"enter (d)octors or (n)urses: ";
            cin>>enroll;
            //Check if the user inputs (d) for doctor.
            if (enroll=='d')
            {
                for(int i=0;i<2;i++)
                {
                //Take the doctor's information as input from the user.
                cout<<"Staff ID: ";
                cin>>Staff_ID;
                cout<<"Name:";
                cin>>Name;
                cout<<"phone number: ";
                cin>>Phone_number;
                cout<<"Specialization: ";
                cin>>Specialization;
                cout<<"Departemnt: ";
                cin>>Department;
                cout<<endl;
                //checks department array for department name
                if (departments[i]->getdepName()==DepName)
                {
                //Set the doctor's information using the setdoc() function, then put them in the array of pointers (departments).
                departments[i]->setdoc(Name,Staff_ID,Phone_number,Department,Specialization);
                }
                }
            }
            //Check if the user inputs (n) for nurse.
            else if (enroll=='n')
            {
                for(int i=0;i<2;i++)
                {
                //Take the nurse's information as input from the user.
                cout<<"Staff ID: ";
                cin>>Staff_ID;
                cout<<"Name:";
                cin>>Name;
                cout<<"phone number: ";
                cin>>Phone_number;
                cout<<endl;
                //checks department array for department name
                if (departments[i]->getdepName()==DepName)
                {
                //Set the nurse's information using the setnurse() function, then put them in the array of pointers (departments).
                departments[i]->setnurse(Staff_ID,Name,Phone_number);
                }
                }
            }
            break;
        }

    //Delete doctors from a certain department.
    case 9:
        {
            //Take the name of the department the user wants to delete as input.
            cout<<"enter department name: ";
            cin>>DepName;
            for (int i=0;i<Size;i++)
            {
                //Check if the department name entered by the user matches a department name in an object stored in the array of pointers (departments) by using the getdepName() function.
                if (departments[i]->getdepName()==DepName)
                {
                    //If the department names match, then take the doctor's name that the user wants to delete as input.
                    cout<<"enter doctor name: ";
                    cin>>Name;
                    //Get the name of the doctor the user wants to delete, then pass it as an argument to the updatearray function that stores information in the departments array.
                    //The updatearray function's purpose is to take the Name variable to check if it matches a name in the objects of the doctors array, then if they match it rewrites the object of that name with the next object, to delete it.
                    //Otherwise, it rewrites the object with itself (keeps it as it is).
                    departments[i]->updatearray(Name);
                }
            }
            break;
        }

    // Change the responsible doctor for a certain department.
    case 10:
        {
            string newmanager,oldmanager;
            //Take the name of the old manager the user would like to change as input.
            cout<<"enter the name of the doctor you would like to change: ";
            cin>>oldmanager;
            //Take the name of the new manager as input from the user.
            cout<<"enter the new name of the manager: ";
            cin>>newmanager;
            for(int i=0;i<Size;i++)
            {
                //Check if the name of the old manager matches a name in an object stored in the departments array by using the getmanager() function.
                if (departments[i]->getmanager()==oldmanager)
                {
                    //If the names match, then change the name of the doctor (manager) to the new name entered by the user by using the Setmanager() function.
                    departments[i]->Setmanager(newmanager);
                    cout<<"manager has been set to "<<newmanager<<endl;
                }
            }

            break;
        }

    //Check for the physician (doctor) who medicates a specific patient.
    case 11:
        {
            //Take the patient ID as input from the user.
            cout<<"enter patient ID: ";
            cin>>ID;
            for (int i=0;i<Size;i++)
            {
                //Check if the ID entered by the user matches an ID in an object stored in the array of pointers (patientarr) by using the getID() function.
                if (d[i]->patientarr[i]->getID()==ID)
                {
                    //If they match, then display the doctor's ID and name by getting them from their respective get functions that can access the objects of the (d) array.
                    cout<<"doctor ID: "<<d[i]->getstaff_ID()<<endl;
                    cout<<"doctor name: "<<d[i]->getname()<<endl;
                }
            }
            break;
        }

    //Check the room number that a patient resides in.
    case 12:
        {
            //Take the patient ID as input from the user.
            cout<<"enter patient ID: ";
            cin>>ID;
            for (int i=0;i<Size;i++)
            {
                //Check if the patient ID matches a patient ID in an object stored in the patientarray array by using the getID() function
                if (patientarray[i]->getID()==ID)
                {
                    //If they match, then display the room number that the patient stays in, by getting the room number using the getroom() that can access the objects of the patientarray array.
                    cout<<"patient is in room number: "<<patientarray[i]->getroom()<<endl;
                }
            }
            break;
        }

    //Search to know the current status of each room.
    case 13:
        {
            int check;
            //Take the room number of the room the user would like to check as input from the user.
            cout<<"enter the room you would like to check: ";
            cin>>Room_num;
            //Call the checkroom(int Room_num) function that can be access objects stored in the nursearray array, then put its returned value in the check variable.
            check=nursearray[nursecounter-1]->checkroom(Room_num);
            if (check==0)
            {
                //If the check value equals to 0, then display that the room is unavailable.
                cout<<"room unavailable"<<endl;
            }
           //Otherwise, display that the room is available.
            else
            {
                cout<<"room available"<<endl;
            }
            break;
        }
    // Register the patients, storing their details into the system.
    case 14:
        {
            //Create a pointer (patientptr) of type patient and another pointer (b) of type bills
            patient* patientptr;
            bills* b;
            //Take the patient's information as input from the user.
            cout<<"Name:";
            cin>>Name;
            cout<<"address:";
            cin>>Address;
            cout<<"Gender:";
            cin>>Gender;
            cout<<"Type:";
            cin>>Type;
            cout<<"phone number:";
            cin>>Phone_number;
            cout<<"Age:";
            cin>>Age;
            cout<<"enter the department of the doctor you are visiting :";
            cin>>pdep;
            //Check if the patient type is inpatient.
        if (Type=="inpatient")
        {
            //If the patient type is inpatient, then take the room number the patient is staying in as input from the user
            cout<<"enter room number: ";
            cin>>Room_num;
            //Create a new object of type patient that takes the patient's information and stores it in the pointer (patientptr).
            patientptr=new patient(Name,Address,Gender,Type,Phone_number,Age,Room_num);
            //Put the pointer (patientptr) in the array of pointers of type patient (patientarray).
            patientarray[patientcounter]=patientptr;
            //Increment the patientcounter by 1.
            patientcounter++;
            //Create a new object of type bills that takes the a value of the bills (1000) and stores it in the pointer (b).
            b=new bills(1000);
            //Put the pointer (b) in the array of pointers of type bills (bill).
            bill[billcounter]=b;
            //Increment the billcounter by 1.
            billcounter++;
            for (int i=0;i<2;i++)
            {

               nursearray[i]->bookbed(Room_num);

            }
        }
        //If the patient type is not inpatient, then it is outpatient the user entered.
        else
        {
            //Create a new object of type patient that takes the patient's information and stores it in the pointer (patientptr).
            patientptr=new patient(Name,Address,Gender,Type,Phone_number,Age);
            //Put the pointer (patientptr) in the array of pointers of type patient (patientarray).
            patientarray[patientcounter]=patientptr;
            patientcounter++;
            //Create a new object of type bills that takes the a value of the bills (200) and stores it in the pointer (b).
            b=new bills(200);
            //Put the pointer (b) in the array of pointers of type bills (bill).
            bill[billcounter]=b;
            //Increment the billcounter by 1.
            billcounter++;
        }
        break;
        }

    //Check the availability of a doctor.
    case 15:
        {
            //Take the doctor's ID as input from the user.
            cout<<"enter doctor's ID: ";
            cin>>Staff_ID;
            for(int i=0;i<Size;i++)
            {
                //Check if the Staff_ID matches a Staff_ID in an object stored in the (d) array by using the getstaff_ID() function.
                if (d[i]->getstaff_ID()==Staff_ID)
                {
                    //If they match, then get the get the value of the number of patients from the getpatientcount() function that takes the value it returns from the setpatientarr() function.
                    //The purpose of setpatientcount() function is to create a new patient object, then store it into the patientarray array, then incrementing the patientcount to show that a new patient was added.
                    //The returned value from the getpatientcount() function shows how many patients the doctor is responsible for.
                    //Check if the returned value is less than 3.
                    if(d[i]->getpatientcount()<3)
                    {
                        //Display that the doctor is available, if they are responsible for less than 3 patients.
                        cout<<"doctor is available"<<endl;
                    }
                    //Otherwise, display that the doctor is unavailable.
                    else
                    {
                        cout<<"doctor is unavailable"<<endl;
                    }
                }
            }
            break;
        }

    //Draw salary.
    case 16:
        {
        //Take the Staff ID as input from the user.
        cout<<"enter ID: ";
        cin>>Staff_ID;
        for (int i=0;i<SIZE;i++)
        {
            //Check if the Staff ID matches a Staff ID in an object stored in the staffList array by using the getstaff_ID() function.
            if(staffList[i]->getstaff_ID()==Staff_ID)
                //If they match, then display the salary of the staff, by getting the salary from the getsalary() function that can access the objects of the staffList array.
                cout<<"Salary is: $"<<staffList[i]->getsalary()<<endl;
        }
        break;
        }
    //Print patient reports.
    case 17:
        {
        for (int m=0;m<patientcounter;m++)
        {
            //Display the patient information by using the respective get functions of the variables.
            cout<<"patient "<<m+1<<endl;
            cout<<"ID: "<<patientarray[m]->getID()<<endl;
            cout<<"name: "<<patientarray[m]->getname()<<endl;
            cout<<"address: "<<patientarray[m]->getaddress()<<endl;
            cout<<"gender: "<<patientarray[m]->getgender()<<endl;
            cout<<"age: "<<patientarray[m]->getage()<<endl;
            cout<<"phone number: "<<patientarray[m]->getnumber()<<endl;
            cout<<"patient type: "<<patientarray[m]->gettype()<<endl;
                if(departments[m]->getdepName()==pdep)
                {
                    cout<<"medicine :"<<departments[m]->getmedicine()<<endl;
                }

            cout<<endl;
            cout<<"------------------------------------------------"<<endl;
            cout<<"                     bill"<<endl;
            cout<<"patient ID: "<<patientarray[m]->getID()<<endl;
            cout<<"patient name: "<<patientarray[m]->getname()<<endl;
            cout<<"bill number: "<<bill[m]->getbillNum()<<endl;
            cout<<"medical service cost:$ "<<bill[m]->getmedicalService()<<endl;
            cout<<"total:$ "<<bill[m]->gettotal()<<endl;
        }
        break;
        }

    }
    }
    }
    //If the username and password are incorrect, display that the username and password are invalid.
    else
    {
        cout<<"Invalid username or password";
    }

    return 0;
}
