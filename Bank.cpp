#include<iostream>
#include<string>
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
};
int main()
{

}