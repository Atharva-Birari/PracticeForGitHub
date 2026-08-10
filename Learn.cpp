//1-> Kadane's Algorithm
//2-> Two pointer approach : Importatn comes when two things need to be handled at the same time
//3-> Mejority Element {three ways to do} 1: Noraml nested loops 2: Sort the array and then loop it 3: Moore's Voting Algorithm
//sometimes you need to try from both sides
//Binary Search much much better than Linear search
//Binary Exponantiation : mast chij hai
//Buy nad sell Stock question : Q121 on leetcode
//container with most water : Q11 on LeetCode
//product of array except self :Q238 on LeetCode
//rotated sorted array :Q33 LeetCode
//Peak index in mountain array : Q852 LeetCode
//single element in a sorted array (for exactly twixe things) : Q540 LeetCode
//Book allocation question nice ans important Hard level question;
//Dutch National Flag Algorithm :Q75 LeetCode;
//Seieve of Eratosthenes;
#include<iostream>
#include<fstream>
#include<vector>
#include<algorithm>
#include<string>
using namespace std;
int Reversing(int a)
{
    int RevNum = 0 ;
    while(a != 0)
    {
        RevNum *= 10;
        RevNum += a % 10;
        a /= 10;
    }
    return RevNum;
}
pair<int , int> LinearSearch(int rows , int columns , int mat[4][4] , int target)
{
     pair<int , int> AnsPair = {-1 , -1};
    for(int i = 0 ; i < rows ; i++)
    {
        for(int j = 0 ; j < columns ; j++)
        {
            if(mat[i][j] == target)
            {
                AnsPair = {i + 1, j + 1};
                break;
            }
        }
    }
    return AnsPair;
}
int MaximumRowSum(int rows , int cols , int mat[4][4])
{
    int maxSum = INT16_MIN;
    int sum = 0;
    for(int i = 0 ; i < rows ; i++)
    {
        sum = 0;
        for(int j = 0 ; j < cols ; j++)
        {
            sum += mat[i][j];
        }
        maxSum = max(sum , maxSum);
    }
    return maxSum;
}
int MaximumColumnSum(int rows , int cols , int mat[][4])
{
    int maxSum = INT16_MIN;
    int sum = 0;
    for(int i = 0 ; i < cols ; i++)
    {
        sum = 0;
        for(int j = 0 ; j < rows ; j++)
        {
            sum += mat[j][i];
        }
        maxSum = max(sum , maxSum);
    }
    return maxSum;
}
pair<int, int> DiagonalSum(int rows , int cols , int mat[][4])
{
    int sum = 0;
    int secondaryDiagonalSum = 0;
    for(int i = 0 ; i < rows ; i++)
    {
        sum += mat[i][i];
        secondaryDiagonalSum += mat[i][rows - i - 1];
    }
    pair<int , int> AnsPair = {sum , secondaryDiagonalSum};
    return AnsPair;
}
int Factorial(int n , int ans)
{
    if(n == 1)
    {
        return ans;
    }
    ans *= n;
    Factorial(n - 1 , ans);
}
int sum(int n)
{
    if(n == 0)
    {
        return 0;
    }
    return n + sum(n - 1);
}
int LinearSearch(vector<int> nums , int target)
{
    for(int i = 0 ; i < nums.size() ; i++)
    {
        if(nums[i] == target)
        {
            return i;
        }
    }
    return -1;
}
void Table(int n)
{
    for(int i = 0 ; i <= 10 ; i++)
    {
        cout<< n << "x "<<i<<" = "<<i * n;
        cout<<endl;
    }
}
int DigitsCounter(int n)
{
    int count = 0;
    while(n != 0)
    {
        count++;
        n /= 10;
    }

    return count;
    if(n == 0)
    {
        count = 1;
    }
}
int reverseNum (int n)
{
    int revNum = 0;
    while(n != 0)
    {
        revNum = revNum * 10 + (n % 10);
        n /= 10;
    }
    return revNum;
}
bool Palindrom(int n)
{
    int revNum = reverseNum(n);
    if(n == revNum)
    {
        return true;
    }
    return false;
}
bool isPrime(int n)
{
    for(int i = 2 ; i < n ; i++)
    {
        if(n % i == 0)
        {
            return false;
        }
    }
    return true;
}
int main()
{//2) Same approach 
    //All the best : Maje karenge kal
    // int arr[] = {1 ,2 ,3 , 4, 5, 6, 7, 8 ,9};
    // vector<int> nums = {1 ,2 ,3 ,4 ,5 ,6};
    // int target;
    // cout<<"enter the element that you want to find : ";
    // cin>>target;
    // if(LinearSearch(nums , target) == -1)
    // {
    //     cout<<"the number dosen't exist in an array !!!";
    // }
    // else 
    // {
    //     cout<<LinearSearch(nums , target);
    // }

    cout<<"enter the number : ";
    int n;
    cin>>n;
    // Table(n);

    cout<<Palindrom(n);
    return 0;

}
