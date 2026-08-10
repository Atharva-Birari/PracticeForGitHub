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
    static int count;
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
        count++;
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
    static int No_Students;
    double Percentile;
    string name;
    int Rank;
    string FileName;
    student(double Percentile , string name , int rank , string FileName)
    {
        this->Percentile = Percentile;
        this->name = name;
        this-> Rank = rank;
        this->FileName = FileName;
        No_Students++;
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
    string name , FileName;
    int Marks , rank;
    list.ignore(numeric_limits<streamsize>::max(), '\n');;
    while(getline(list , name))
    {
        getline(list , name);
        list >> Marks;
        list.ignore(numeric_limits<streamsize>::max(), '\n');;
        list>>rank;
        getline(list , FileName);
        student newStudent(Marks , name , rank , FileName);
        studentsData[Marks] = newStudent;
    }
    list.close();
}
void CollageStore(map<int , colleges>& college)
{
    map<string , colleges> MainCollegeMap;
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
        MainCollegeMap[name] = newCollege;
    }
    collegeList.close(); 
}
// void StorePreference(map<int , student>& student)
// {
//     vector<int> Preference;
//     for(int i = 0 ; i < student.size() ; i++)
//     {
//     }
// }
void allotment(map<int , student>& student , map<string , colleges>& MainCollegeMap)
{
    int Count = student::No_Students;
    while(Count != 0)
    {
        ifstream preferenceFile(student[Count].FileName);
        string CollegeName;
        getline(preferenceFile , CollegeName);
        if(MainCollegeMap.find("CollegeName") != MainCollegeMap.end())
        {
            colleges NewCOllege = MainCollegeMap[CollegeName];
            if(NewCOllege.cut_off < student[Count].Percentile)
            {
                cout<<"student : "<<student[Count].name<<"Got "<<NewCOllege.name;
                Count--;
            }
        }
        else
        {
            continue;
        }
    }
}
int main()
{
    map<int , student> studentsData;
    map<string , int> relatorCol;
    map<string , int> relatorBranch;
    return 0;
}
