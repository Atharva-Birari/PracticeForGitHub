#include<iostream>
#include<string>
#include<limits>
#include<vector>
#include<fstream>
#include<random>
using namespace std;
std::random_device rd;
std::mt19937 gen(rd());
string NameOfPlayer = "";
int RandomGiver(int min , int max)
{
    uniform_int_distribution<> dist(min, max);
    return dist(gen);
}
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
        string Username , Password, Email;
        int BankBalance, AccountNumber;
        MinorDetails(string Username , string Password, int BankBalance, int AccountNumber, string Email)
        {
            this->Username = Username;
            this->Password = Password;
            this->BankBalance = BankBalance;
            this->AccountNumber = AccountNumber;
            this->Email = Email;
        }
};
class History
{
    public: 
        int AccountNumber, R_AccountNumber, Amount;
        string Sent = "Sent", Recieved = "Recieved";
        History(int AccountNumber , int R_AccountNumber, int Amount)
        {
            this->AccountNumber = AccountNumber;
            this->R_AccountNumber = R_AccountNumber;
            this->Amount;
        }
};
void Deposite(int& BankBalance)
{
    int amounr;
    cout<<"enter the amount you want to deposite";
    cin>>amounr;
    BankBalance = BankBalance + amounr;   
}
void WithDraw(int& BankBalance)
{
    int Amount;
    cout<<"Enter the amount : ";
    cin>>Amount;
    if(BankBalance < Amount)
    {
        cout<<"you don't have sufficient Balance";
    }
    else 
    {
        BankBalance = BankBalance - Amount;
    }
}
void CheckBalance(int BankBalance)
{
    cout<<"your Bank Blance is : "<<BankBalance;
}
void checkAccountNumber(int AccountNumber)
{
    cout<<"your Account Number is : "<<AccountNumber;
}
void Transfer(vector<MinorDetails>& Customers , int i)
{
    int AcNumber, Amount;
    cout<<"enter the acount number of person you want to send money to : ";
    cin>>AcNumber;
    cout<<endl;
    cout<<"enter the Amount That you want to transfer : ";
    cin>>Amount;
    if(Customers[i].AccountNumber == AcNumber)
    {
        cout<<"sending money to yourself !!! sure !";
    }
    Customers[i].BankBalance -= Amount;
    if(Customers[i].BankBalance < Amount)
    {
        for(int i = 0 ; i < Customers.size() ; i++)
        {
            if(Customers[i].AccountNumber == AcNumber)
            {
                Customers[i].BankBalance += Amount;
                break;
            }
        }
    }

}
void operations(int i , vector<MinorDetails>& Customers)
{
    cout<<"what do you want to do";
    cout<<endl;
    cout<<"enter 1 to deposit amount";
    cout<<endl;
    cout<<"enter 2 to withdraw";
    cout<<endl;
    cout<<"enter 3 to check Balance";
    cout<<endl;
    cout<<"enter 4 to Transfer";
    cout<<endl;
    cout<<"Enter 5 to check account Number : ";
    int Inputnumber;
    cin>>Inputnumber;
    if(Inputnumber == 1)
    {
        Deposite(Customers[i].BankBalance);
    }
    else if(Inputnumber == 2)
    {
        WithDraw(Customers[i].BankBalance);
    }
    else if(Inputnumber == 3)
    {
        CheckBalance(Customers[i].BankBalance);
    }
    else if(Inputnumber == 4)
    {
        Transfer(Customers , i);
    }
    else if(Inputnumber == 5)
    {
        checkAccountNumber(Customers[i].AccountNumber);
    }
}
void login(vector<MinorDetails>& Customers)
{
    string name;
    string password;
    bool Found = false;
    cout<<"Enter the Username : ";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin , name);
    cout<<"enter the password : ";
    getline(cin , password);
    for(int i = 0 ; i < Customers.size() ; i++)
    {
        if(name == Customers[i].Username && password == Customers[i].Password)
        {
            cout<<"login Successful";
            operations(i , Customers);
            Found = true;
            break;
        }
    }
    if(!Found)
    {
        cout<<"Invalid Credentials";
    }
}
int CheckNumber(vector<MinorDetails>& Customers)
{
    int AccountNumber;
    AccountNumber = RandomGiver(100000 , 999999);
    while(true)
    {
        int number = RandomGiver(100000,999999);

        bool exists = false;

        for(int i = 0 ; i < Customers.size() ; i++)
        {
            if(number == Customers[i].AccountNumber)
            {
                exists = true;
                break;
            }
        }

        if(!exists)
            return number;
    }
    
}

int main()
{ //class -> variables store karega for transaction histroy eight ?? 
    // and then we make a vector of that history class
    //and then I will just put the vector again in the file 
    // will it work ?? well it has to !!
    vector<History> History;
    int BankBalance;
    int AccountNumber;
    ifstream nameAndpass ("nameAndpass.txt");
    vector<MinorDetails> Customers;
    string name , password, Email;
    while(getline(nameAndpass, name))
    {
        if(!getline(nameAndpass , password))
        {
            cout<<"Donot dare you lost it ";
            break;
        }
        nameAndpass>>BankBalance;
        nameAndpass.ignore(numeric_limits<streamsize>::max(), '\n');
        nameAndpass>>AccountNumber;
        nameAndpass.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(nameAndpass, Email);
        MinorDetails NewDetails(name , password , BankBalance , AccountNumber, Email);
        Customers.push_back(NewDetails);
    }
    for(int i = 0 ; i < Customers.size() ; i++)
    {
        string fileName = to_string(Customers[i].AccountNumber) + ".txt";
        string variableNem = to_string(i);
        string filename = to_string(AccountNumber) + ".txt";
        ofstream HistoryFile(filename);
    }
    nameAndpass.close();
    ofstream SomeName("nameAndpass.txt");
    cout<<endl;
    cout<<Customers.size();
    for(int i  = 0 ; i < Customers.size() ; i++)
    {
        cout<<endl;
        cout<<Customers[i].Username;
        cout<<endl;
        cout<<Customers[i].Password;
        cout<<endl;
    }
    int Input;
    cout<<"Enter 1 if you are old customer enter 2 if you are new customer";
    cin>>Input;
    if(Input == 1)
    {
        login(Customers);
    }
    else if(Input == 2)
    {
        cout<<"Enter the Username : ";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin , name);
        cout<<"enter the password : ";
        // cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin , password);
        cout<<"enter The Initaial Deposti amount";
        cin>>BankBalance;
        cout<<"enter you Email adress : ";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin , Email);
        AccountNumber = CheckNumber(Customers);
        MinorDetails FirstCustomer(name , password , BankBalance, AccountNumber, Email);
        Customers.push_back(FirstCustomer);
        cout<<"Account successfully created press 1 to login";
        string ModedUsername = name + ".txt";
        ofstream AccountNumber_History(ModedUsername);
    }
    for(int i  = 0 ; i < Customers.size() ; i++)
    {
        SomeName<<Customers[i].Username;
        SomeName<<endl;
        SomeName<<Customers[i].Password;
        SomeName<<endl;
        SomeName<<Customers[i].BankBalance;
        SomeName<<endl;
        SomeName<<Customers[i].AccountNumber;
        SomeName<<endl;
        SomeName<<Customers[i].Email;
        SomeName<<endl;
    }
    int NewInput;
    cin>>NewInput;
    if(NewInput == 1)
    {
        login(Customers);
    }
}