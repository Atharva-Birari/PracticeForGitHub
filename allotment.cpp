#include<iostream>
#include <strings.h>
#include<vector>
#include<map>
#include<unordered_map>
#include<unordered_set>
#include<set>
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
int convertName(string& name , map<string , int>& relator)
{
    int ColNum = relator[name];
    return ColNum;
}
int convertBranch(string& name , map<string , int>& relatorBranch)
{
    int BranchNum = relatorBranch[name];
    return BranchNum;
}
int main()
{
    vector<student> Students;
    map<string , int> relatorCol;
    map<string , int> relatorBranch;
    colleges vjti(0,  1 , 4);
    colleges DJS(0 , 2 , 5);
    vjti.Branches = {"computer Engineering" , "ENTC" , "Mechanical" , "AI & DS"};
    DJS.Branches = {"CE" , "ENTC" , "AI & DS" , "Mechanical" , "AI & ML"};
    return 0;
}
