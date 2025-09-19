#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node * next;
};

class QueueX
{
    private:
        struct node *first;
        int iCount;
    
    public:
        QueueX();
        void Enqueue(int);
        int Dequeue();
        void Display();
        int Count();
};

QueueX::QueueX()
{
    first = NULL;
    iCount = 0;
}

void QueueX::Enqueue(int no) // InsertLast
{
    struct node* newn = NULL;
    struct node* temp = NULL;

    newn = new struct node;
    newn->data = no;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }
    iCount++;

}

int QueueX::Dequeue()   // Deletefirst
{
    struct node * temp = NULL;
    int value = 0;

    if(first == NULL)
    {
        cout<<"Unable to remove as Queue is empty\n";
        return NULL;
    }
    else 
    {
        
        temp = first;
        value = temp->data;

        first = first->next;

        delete temp;
        iCount--;

        return value;
    }
}

void QueueX::Display()
{
    struct node * temp = NULL;
    temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |-";
        temp = temp->next;
    }
    cout<<"\n";
}

int QueueX::Count()
{
    return iCount;
}

int main()
{
    QueueX * sobj = NULL;
    sobj = new QueueX();
    int iRet = 0;

    sobj->Enqueue(10);
    sobj->Enqueue(20);
    sobj->Enqueue(30);
    sobj->Enqueue(40);
    sobj->Enqueue(50);

    sobj->Display();
    iRet = sobj->Count();
    cout<<"Number of elemets are : "<<iRet<<"\n";

    iRet = sobj->Dequeue();
    cout<<"removed element is : "<<iRet<<"\n";
    iRet = sobj->Dequeue();
    cout<<"removed element is : "<<iRet<<"\n";

    sobj->Display();
    iRet = sobj->Count();
    cout<<"Number of elemets are : "<<iRet<<"\n";

    delete sobj;

}