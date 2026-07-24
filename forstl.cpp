#include<iostream>
#include<string>
#include<vector>
#include<random>
#include<limits>
using namespace std;
int PlayerInput;
    int enemyNumber = 0;
int Damage;
int something = 0;
std::random_device rd;
std::mt19937 gen(rd());
string NameOfPlayer = "";
int RandomGiver(int min , int max)
{
    uniform_int_distribution<> dist(min, max);
    return dist(gen);
}
class Attackers
{
    public:
        int Health , DamagerNumber , No_attacks;
        bool parry = false;
        void Set_attacker(int attacker , int Health , int DamagePerAttck)
        {
            this->Health = Health;
            this->DamagerNumber = DamagePerAttck;
        }
        
};

class Player : public Attackers
{
    public :
        bool PlayerParry = false, fire = false;
        int NormalAttackNumber = 5 , HeavyAttackNumber = 2, ParryNumber = 2 , AttackInput, fireTurns = 0;
    Player()
    {
        Health = 100;
    }
    void TakeDamage(int Damage)
    {
        Health = Health - Damage;
    }
};

class FirstBoss : public Attackers
{
    public:
        FirstBoss()
        {
            No_attacks = 6;
        }
        void TakeDamage(int Damage)
        {
            Health = Health - Damage;
        }
        void FirstAttack(Player& player)
        {
            if(player.parry == false)
            {
                player.TakeDamage(10);
            }
        }
        void SecondAttack(Player& player)
        {
            if(player.parry == false)
            {
                player.TakeDamage(30);
            }
        }
        void Heal(int HealingNumber)
        {
            Health = Health + HealingNumber;
        }
        void Parry()
        {
            cout<<"I've turned on shield I will parry now\n";
            parry = true;
        }
        void GiveChance()
        {
            cout<<"I give you a chance show your power\n";
        }
};
void PlayerAttacks(FirstBoss& BossOne , Player& Player)
{
    if(Player.fire)
{
    cout << "The fire burns you for 5 damage!\n";

    Player.TakeDamage(5);

    Player.fireTurns--;

    if(Player.fireTurns == 0)
    {
        Player.fire = false;
        cout << "The flames have gone out.\n";
    }
}
    int AttackInput;
    cout<<"Enter 1 to Normal Attack \n Enter 2 to Parry \n Enter 3 to Heavy Attack";
    cout<<endl;
    cin>>AttackInput;
    cout<<endl;
    cout<<"You Have : "<<Player.ParryNumber<<"Parries left\n";
    cout<<"You Have : "<<Player.HeavyAttackNumber<<"Heavy Attacks Left\n";
    cout<<"You Have : "<<Player.NormalAttackNumber<<"Normal Attacks Left\n";
    if(AttackInput == 2 && Player.ParryNumber != 0 )
    {
        Player.ParryNumber --; 
    }
    else if(AttackInput == 3 && Player.HeavyAttackNumber != 0 && BossOne.parry == false)
    {
        BossOne.Health = BossOne.Health - 20;
        Player.HeavyAttackNumber--;
    }
    else if(BossOne.parry == false)
    {
        BossOne.Health = BossOne.Health - 10;
        Player.NormalAttackNumber--;
    }
}
void StartGame()
{
    cout<<"enter a nice name for a player : ";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, NameOfPlayer);
    enemyNumber++;
}
void Instructions()
{
    int Back;
    cout<<"This is a turn based combat game made in C++ \n This Game consists of three bosses deafeat them with limited number of turns and limited number of powers \n enter 1 to Go back";
    cin>>Back;
    if(Back == 1)
    {
        StartGame();
    }
}
void Interface()
{
    cout<<"enter 1 to play \n";
    cout<<"Enter 2 to see how the game works";
    cout<<endl;
    cin>>PlayerInput;
    if(PlayerInput == 1)
    {
        StartGame();
    }
    else if(PlayerInput == 2)
    {
        Instructions();
    }
}

void combat(Player& player , FirstBoss& Attackers)
{
    
    while(player.Health > 0 && Attackers.Health > 0)
    {
        Attackers.parry = false;
        int i = 0;
        int RandomAttackNumber;
        cout<<"Player HP : "<<player.Health;
        cout<<endl;
        cout<<"Enemy HP : "<<Attackers.Health;
        cout<<endl;
        cout<<"This is the Shuman Shunshine I'm going to kill you \n";
        if(i == 0)
        {
             RandomAttackNumber = RandomGiver(1 , 4);
        }
        else
        {
            RandomAttackNumber = RandomGiver(1 , 5);
        }
        if(RandomAttackNumber == 1)
        {
            cout<<"I give you a chance I make a light attack\n";
            Attackers.FirstAttack(player);
        }
        else if(RandomAttackNumber == 2)
        {
            cout<<"I make a heavy Attack\n";
            Attackers.SecondAttack(player);
        }
        else if(RandomAttackNumber == 5)
        {
            Attackers.Heal(10);
        }
        else if(RandomAttackNumber == 3)
        {
            Attackers.Parry();
        }
        else if(RandomAttackNumber == 4)
        {
            Attackers.GiveChance();
        }
        PlayerAttacks(Attackers , player);
    }
    if(player.Health <= 0)
    {
         cout<<"Shuman Shunshine : Hey! I defeated you Next Time Come Prepared";
    }
    else if(Attackers.Health <= 0)
    {
        cout<<NameOfPlayer<<" : Better luck next time";
    }
}
class SecondBoss : public FirstBoss
{
    public:
       void fireAttack(Player& player)
       {
            cout<<"You have been set on fire\n";
            player.fire = true;
            player.fireTurns = 3;
       }
};
void combat2(Player& player , SecondBoss& secondBoss)
{
    while(player.Health <= 0 || secondBoss.Health <= 0)
    {
        secondBoss.parry = false;
        int i = 0;
        int RandomAttackNumber;
        cout<<"Player HP : "<<player.Health;
        cout<<endl;
        cout<<"Enemy HP : "<<secondBoss.Health;
        cout<<endl;
        cout<<"This is the Shuman Shunshine I'm going to kill you \n";
        RandomAttackNumber = RandomGiver(1 , 6);
        
    }
}
int main()
{
    
    Interface();
    Player Player;
    if(enemyNumber == 1)
    {
        FirstBoss Enemy1;
        Enemy1.Set_attacker(5 , 100 , 8);
        combat(Player , Enemy1);
    }
    if(enemyNumber == 2)
    {

    }
}


