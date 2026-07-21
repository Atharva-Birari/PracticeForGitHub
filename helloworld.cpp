#include<iostream>
#include<string>
using namespace std;
class student
{
    public:
    int roll_no;
    int division;
    string name;
    void get_data()
    {
        cout<<"enter the roll number of yours\n ";
        cin>>roll_no;
        cout<<"enter your division number\n ";
        cin>>division;
        cout<<"enter your name\n ";
         cin.ignore();
        getline(cin , name);
    }
    void show_data()
    {
        cout<<"the roll_number is\n "<<roll_no;
        cout<<"the division is\n "<<division;
        cout<<"the name  is\n "<< name;

    }
    
};
class sports_student : public student
{
    public:
        string sport;
    void get_data()
    {
        cout<<"enter the sport you play\n";
        cin.ignore();
        getline(cin , sport);
    }
};
int main()
{
    student a;
    student b;
    sports_student c;
    a.get_data();
    a.show_data();
}