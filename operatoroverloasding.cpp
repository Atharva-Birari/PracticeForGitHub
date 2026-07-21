#include<iostream>
#include<string>
using namespace std;
class complex
{
    public:
        int com;
        int real;
    complex(int com , int real)
    {
        this -> com = com;
        this->real = real;
    }
    void display()
    {
        cout<<real<<" +i"<<com;
        cout<<endl;
    }
    complex operator+(complex c)
    {
       int  newcom = this->com + c.com;
       int newreal = this->real + c.real;
       complex answer(newcom , newreal);
       return answer;
    }
};
int main()
{
    complex c1(1,3);
    complex c2(2,4);
    c1.display();
    c2.display();
    complex c3 = c1 + c2;
    c3.display();

}