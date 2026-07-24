#include<iostream>
#include<string>
#include<vector>
#include<random>
using namespace std;
int PlayerInput;
    int enemyNumber = 0;
int Damage;
int something = 0;
std::random_device rd;
std::mt19937 gen(rd());

int RandomGiver(int min , int max)
{
    uniform_int_distribution<> dist(min, max);
    return dist(gen);
}
class Attackers
{
    public:
        int Health , DamagerNumber , No_attacks;
        void Set_attacker(int attacker , int Health , int DamagePerAttck)
        {
            this->Health = Health;
            this->DamagerNumber = DamagePerAttck;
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
};
class Player : public Attackers
{
    public :
    Player()
    {
        Health = 100;
    }
    void TakeDamage(int Damage)
    {
        Health = Health - Damage;
    }
};
void StartGame()
{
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
void PlayerAttacks( int Health , bool parry , bool giantAttack)
{
    int NormalAttackNumber = 5 , HeavyAttackNumber = 2, ParryNumber = 2 , AttackInput;
    cout<<"Enter 1 to Normal Attack \n Enter 2 to Parry \n Enter 3 to Heavy Attack";
    cout<<endl;
    cin>>AttackInput;
    if(AttackInput == 2 && ParryNumber != 0 )
    {
        ParryNumber --; 
    }
    else if(AttackInput == 3 && HeavyAttackNumber != 0 )
    {
        Health = Health - 20; 
        HeavyAttackNumber--;
    }
    else 
    {
        Health = Health - 10;
        NormalAttackNumber--;
    }
}
void combat(Player& player , Attackers& Attackers)
{
    while(player.Health > 0 && Attackers.Health > 0)
    {
        cout<<"Player HP : "<<player.Health;
        cout<<endl;
        cout<<"Enemy HP : "<<Attackers.Health;
        cout<<endl;

        
    }
}
int main()
{
    
    Interface();
    Player Player;
    if(enemyNumber == 1)
    {
        FirstBoss Enemy1;
        Enemy1.Set_attacker(5 , 50 , 8);
    }
}


