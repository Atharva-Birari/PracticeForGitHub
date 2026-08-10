#include<iostream>
#include <strings.h>
#include<vector>
#include<map>
#include<unordered_map>
#include<unordered_set>
using namespace std;
class colleges
{
    public:
    double cut_off;
    int collegeNum , NumberOfBranches;
    vector<string> Branches;
    colleges(double cut_off , int collegeNum , int NumberOfBranches)
    {
        this -> cut_off = cut_off;
        this -> collegeNum = collegeNum;
        this -> NumberOfBranches;
    }
};
class student
{
    public:
    float Percentile;
    student(float Percentile)
    {
        this->Percentile = Percentile;
    }
};
int main()
{
    unordered_set<student> Students;
    unordered_map<int, int> college;
    colleges vjti(0,  1 , 4);
    colleges DJS(0 , 2 , 5);
    vjti.Branches = {"computer Engineering" , "ENTC" , "Mechanical" , "AI & DS"};
    DJS.Branches = {"CE" , "ENTC" , "AI & DS" , "Mechanical" , "AI & ML"};
    return 0;
}
