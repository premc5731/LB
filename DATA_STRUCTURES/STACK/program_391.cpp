#include<iostream>
using namespace std;

template <class T>
struct node
{
    T data;
    struct node<T> * next;
};

template <class T>
class StackX
{
    private:
        struct node<T> *first;
        int iCount;
    
    public:
        StackX();
        void Push(T);
        T Pop();
        void Display();
        int Count();
};

template <class T>
StackX<T> :: StackX()
{
    first = NULL;
    iCount = 0;
}

template <class T>
void StackX<T>:: Push(T no) // InsertFirst
{
    struct node<T> * newn = NULL;

    newn = new node<T>;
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

template <class T>
T StackX<T>::Pop()   // Deletefirst
{
    struct node<T> * temp = NULL;
    T value;
    if(first == NULL)
    {
        cout<<"Unable to pop as stack is empty\n";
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

template <class T>
void StackX<T>::Display()
{
    struct node<T> * temp = NULL;
    temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |\n";
        temp = temp->next;
    }
}

template <class T>
int StackX<T>::Count()
{
    return iCount;
}

int main()
{
    StackX<double> * sobj = new StackX<double>();
    double iRet = 0.0;

    sobj->Push(10.345);
    sobj->Push(20.5);
    sobj->Push(30.75);
    sobj->Push(40.2);
    sobj->Push(50.14);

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