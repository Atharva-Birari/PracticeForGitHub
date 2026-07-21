#include<iostream>
using namespace std;
class Student
{
    public: int Roll_no;
    bool isTeacher = false;
    void SetMarks(int Marks)
    {
        cout<<"the person With Roll Number" << Roll_no <<"Has got "<<Marks<<"Marks in Marathi";
    }
};
int main()
{ // make a programm to get the smallest number from three 
   // while loop , for loop , do while 
   int something = 0 ;
//    do
//    {
//         cout<<something;
//         cout<<endl;
//         something++;
//    } while (something == 0);
    while (something >= 0)
    {
        cout<<something;
        cout<<endl;
        something++;
    }
   
}