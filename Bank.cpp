#include<iostream>
#include<string>
#include<limits>
#include<vector>
#include<fstream>
using namespace std;
class Customer
{
    public:
        string name;
        int AccountNumber, BankBanlance, No_loansTaken, withdrawalAmount, DepositAmount, password;
        Customer(int AccountNumber , int BankBanlance, int No_LoansTaken)
        {
            this->AccountNumber = AccountNumber;
            this->BankBanlance = BankBanlance;
            this->No_loansTaken = No_LoansTaken;
        }
        void EnterDetails()
        {
            cout<<"enter your Account Number and password if you want to do anything";
        }
};
class NewCustomer : public Customer
{
    public: 
        void GetDeatils()
        {
            cout<<"Enter the Username : ";
            getline(cin , name);
            cout<<"enter the password";
            cin>>password;
        }
        void ShowDetails()
        {
            cout<<"Username : "<<name;
            cout<<endl;
            cout<<"Your Account number : "<<AccountNumber;
        }
};
class MinorDetails
{
    public:
        string Username , Password;
        MinorDetails(string Username , string Password)
        {
            this->Username = Username;
            this->Password = Password;
        }
};
int main()
{
    ofstream nameAndpass ("nameAndpass.txt");
    vector<MinorDetails> Customers;
    string name , password;
    int Input;
    cout<<"Enter 1 if you are old customer enter 2 if you are new customer";
    cin>>Input;
    if(Input == 1)
    {
        cout<<"enter your Username";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin , name);
    }
    else if(Input == 2)
    {
        cout<<"Enter the Username : ";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin , name);
        cout<<"enter the password : ";
        // cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin , password);
        MinorDetails FirstCustomer(name , password);
        Customers.push_back(FirstCustomer);
        cout<<"Account successfully created press 1 to login";
    }
    for(int i  = 0 ; i < Customers.size() ; i++)
    {
        nameAndpass<<Customers[i].Username;
        nameAndpass<<endl;
        nameAndpass<<Customers[i].Password;
    }
}