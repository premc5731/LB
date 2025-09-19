#include <iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

class DoublyCLL
{
private:
    PNODE first;
    PNODE last;
    int iCount;

public:
    DoublyCLL();

    void Display();
    int Count();

    void InsertFirst(int);
    void InsertLast(int);
    void InsertAtPos(int, int);

    void DeleteFirst();
    void DeleteLast();
    void DeleteAtPos();
};

DoublyCLL ::DoublyCLL()
{
    cout<<"Inside constructor\n";
    first = NULL;
    last = NULL;
    iCount = 0;
}

void DoublyCLL ::InsertFirst(int no)
{
    PNODE newn = NULL;
    newn = new NODE;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if (first == NULL && last == NULL)  // is empty
    {
        first = newn;
        last = newn;
    }
    else                     // LL contains atealst one node
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }
    last->next = first;
    first->prev = last;
    iCount++;
}

void DoublyCLL ::InsertLast(int no)
{
    PNODE newn = NULL;
    newn = new NODE;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if (first == NULL && last == NULL)  // is empty
    {
        first = newn;
        last = newn;
    }
    else                     // LL contains atealst one node
    {
      
    }
    last->next = first;
    first->prev = last;
    iCount++;
}



int main()
{
    DoublyCLL dobj;
    return 0;
}