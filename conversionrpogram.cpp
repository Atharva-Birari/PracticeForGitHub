#include<iostream>
#include<string>
using namespace std;

int main()
{
    // KM -> M
    // cm -> M
    string unit;
    int input;
    float KM = 0,M = 0,CM = 0;
    cout<<"enter the unit ";
    cin.ignore();
    getline(cin,unit);
    cout<<"enter the number ";
    cin>>input;
    if(unit == "KM")
    {
        KM = input;
        M = input * 1000;
        CM = input * 100000;
    }
    else if (unit == "M")
    {
        M = input;
        KM = input/1000;
        CM = input *100;
    }
    else if(unit == "CM")
    {
        CM = input;
        M = input /100;
        KM = input / 100000;
    }
    cout<<"your conversions are \n";
    cout<<CM<<"CM\t"<<KM<<"KM\t"<<M<<"M\t";
}