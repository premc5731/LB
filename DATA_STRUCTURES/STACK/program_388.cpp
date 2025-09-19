#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node * next;
};

class StackX
{
    private:
        struct node *first;
        int iCount;
    
    public:
        StackX();
        void Push(int);
        int Pop();
        void Display();
        int Count();
};

StackX::StackX()
{
    first = NULL;
    iCount = 0;
}

void StackX:: Push(int no) // InsertFirst
{
    struct node* newn = NULL;

    newn = new struct node;
    newn->data = no;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }
    iCount++;

}

int StackX::Pop()   // Deletefirst
{
    if(first == NULL)
    {
        cout<<"Unable to pop as stack is empty\n";
        return NULL;
    }
    else 
    {
        struct node * temp = NULL;
        temp = first;
        int value = temp->data;

        first = first->next;

        delete temp;
        iCount--;

        return value;
    }
}

void StackX::Display()
{
    struct node * temp = NULL;
    temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |\n";
        temp = temp->next;
    }
}

int StackX::Count()
{
    return iCount;
}

int main()
{
    StackX * sobj = NULL;
    sobj = new StackX();
    int iRet = 0;

    sobj->Push(10);
    sobj->Push(20);
    sobj->Push(30);
    sobj->Push(40);
    sobj->Push(50);

    sobj->Display();
    iRet = sobj->Count();
    cout<<"Number of elemets are : "<<iRet<<"\n";

    iRet = sobj->Pop();
    cout<<"Poped element is : "<<iRet<<"\n";
    iRet = sobj->Pop();
    cout<<"Poped element is : "<<iRet<<"\n";

    sobj->Display();
    iRet = sobj->Count();
    cout<<"Number of elemets are : "<<iRet<<"\n";

    delete sobj;

}