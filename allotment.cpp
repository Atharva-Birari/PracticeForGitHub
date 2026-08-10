#include<iostream>
#include <strings.h>
#include<vector>
#include<map>
#include<unordered_map>
#include<unordered_set>
#include<set>
#include<fstream>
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
    string name;
    student(float Percentile , string name)
    {
        this->Percentile = Percentile;
        this->name = name;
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
void storeFromFile(map<int, student>& studentsData)
{
    ifstream list("list.txt");
    string name;
    getline(list , name);
    int Marks;
    list >> Marks;
    student newStudent(Marks , name);
    studentsData[Marks] = newStudent;
}
int main()
{
    map<int , student> studentsData;
    map<string , int> relatorCol;
    map<string , int> relatorBranch;
    colleges vjti(0,  1 , 4);
    colleges DJS(0 , 2 , 5);
    vjti.Branches = {"computer Engineering" , "ENTC" , "Mechanical" , "AI & DS"};
    DJS.Branches = {"CE" , "ENTC" , "AI & DS" , "Mechanical" , "AI & ML"};
    return 0;
}
