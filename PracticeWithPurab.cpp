#include<iostream>
#include<vector>
using namespace std;
class Student
{
    public: int Roll_no;
    bool isTeacher = false;
    void SetMarks(int Marks)
    {
        cout<<"the person With Roll Number" << Roll_no <<"Has got "<<Marks<<"Marks in Marathi";
    }
};
bool isSorted(int n , vector<int> arr)
{
    if(n == 0 || n == 1)
    {
        return true;
    }
    if(arr[n - 1] > arr[n-2])
    {
        return isSorted(n - 1 , arr);
    }
    else
    {
        return false;
    }
}
int BinarySearch(int target , vector<int> arr , int start , int end)
{
    int mid = start + (end - start)/2;
    if(start > end)
    {
        return -1;
    }
    if(arr[mid] == target)
    {
        return mid;
    }
    else if(arr[mid] > target)
    {
        BinarySearch(target , arr , start , mid - 1);
    }
    else
    {
        BinarySearch(target , arr , mid + 1 , end);
    }
}
//coding linked list from scratch
class node
{
    public:
        node* next;
        int data;
        node(int data)
        {
            this->data = data;
            this->next = NULL;
        }
};
class list
{
    public:
        node* head;
        node* tail;
        list()
        {
            head = tail = NULL;
        }
        void push_front(int val)
        {
            node* newNode = new node(val);
            if(head == NULL)
            {
                head = tail = newNode;
                return;
            }
            else 
            {
                newNode->next = head;
                head = newNode;
            }
        }
        void push_back(int val)
        {
            node* newNode = new node(val);
            if(head == NULL)
            {
                head = tail = newNode;
                return;
            }
            else 
            {
                newNode->next = NULL;
                tail->next = newNode;
                tail = newNode;
            }
        }
        void print()
        {
            node* temp = head;
            while(temp != NULL)
            {
                cout<<temp->data<<"\t";
                temp = temp->next;
            }
            cout<<endl;
        }
        void pop_front()
        {
            if(head == NULL)
            {
                return;
            }
            else 
            {
                node* temp = head;
                head = head->next;
                temp->next = NULL;
                delete temp;
            }
        }
        void pop_back()
        {
            if(head == NULL)
            {
                return;
            }
            else 
            {
                node* temp = head;
                node* temp2 = tail;
                while(temp->next != tail)
                {
                    temp = temp->next;
                }
                temp->next = NULL;
                delete tail;
                tail = temp;
            }
        }
        void insert(int pos , int val)
        {
            if(pos < 0)
            {
                return;
            }
            if(pos == 0)
            {
                push_front(val);
                return;
            }
            node* temp = head;
            for(int i = 0 ; i < pos - 1; i++)
            {
                if(temp == NULL)
                {
                    return;
                }
                temp = temp->next;
            }
            node* newNode = new node(val);
            newNode->next = temp->next;
            temp->next = newNode;
        }
        int search(int val)
        {
            node* temp = head;
            int idx = 0;
            while(temp != NULL)
            {
                if(temp->data == val)
                {
                    return idx;
                }
                temp = temp->next;
                idx++;
            }
            return -1;
        }
};
int main()
{
    list newlist;
    newlist.push_front(1);
    newlist.push_front(2);
    newlist.push_front(3);
    newlist.push_back(70);
    newlist.pop_front();
    newlist.pop_back();
    newlist.insert(1 , 100);
    newlist.print();
    cout<<newlist.search(200);
    return 0;
}