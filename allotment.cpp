#include<iostream>
#include <strings.h>
#include<vector>
#include<map>
#include<unordered_map>
#include<unordered_set>
#include<set>
#include<fstream>
#include<limits>
using namespace std;
class colleges
{
    public:
    string name;
    double cut_off;
    int collegeNum , NumberOfBranches;
    vector<string> Branches;
    colleges(double cut_off , int collegeNum , int NumberOfBranches , string name)
    {
        this -> cut_off = cut_off;
        this -> collegeNum = collegeNum;
        this -> NumberOfBranches;
        this -> name = name;
    }
};
class Branch : public colleges
{
    public:
    string BranchName;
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
    int Marks;
    list.ignore(numeric_limits<streamsize>::max(), '\n');;
    while(getline(list , name))
    {
        getline(list , name);
        list >> Marks;
        student newStudent(Marks , name);
        studentsData[Marks] = newStudent;
    }
    list.close();
}
void CollageStore(map<int , colleges>& college)
{
    ifstream collegeList("collegeList.txt");
    string name;
    int ColNum , CutOff ,NumberOfBranches;
    while(getline(collegeList , name))
    {
        getline(collegeList , name);
        collegeList >> ColNum;
        collegeList.ignore(numeric_limits<streamsize>::max(), '\n');
        collegeList >> CutOff;
        collegeList.ignore(numeric_limits<streamsize>::max(), '\n');
        collegeList >> NumberOfBranches;
        colleges newCollege(CutOff , ColNum , NumberOfBranches , name);
        college[ColNum] = newCollege;
    }
    collegeList.close(); 
}
void StorePreference(map<int , student>& student)
{
    vector<int> Preference;
    for(int i = 0 ; i < student.size() ; i++)
    {
    }
}
void allotment()
{

}
int main()
{
    map<int , student> studentsData;
    map<string , int> relatorCol;
    map<string , int> relatorBranch;
    return 0;
}
