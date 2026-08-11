#include<iostream>
#include<vector>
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
bool isSorted(int n , vector<int> arr)
{
    if(arr[n - 1] < arr[n-2])
    {
        return false;
    }
    else if(n == 0)
    {
        return true;
    }
    return isSorted(n - 1 , arr);
}
int main()
{
    vector<int> arr = { 1,2,3 ,4 ,5 ,6 };
    cout<<isSorted(arr.size() , arr);
    return 0;
}