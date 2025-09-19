#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node* next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

class SinglyCLL
{
    private:
        PNODE first;
        PNODE last;
        int iCount;
    
    public:
        SinglyCLL()
        {
            first = NULL;
            last = NULL;
            iCount = 0;
        }

        void InsertFirst(int no)
        {
            
        }

        void InsertLast(int no)
        {

        }
        void InsertAtPos(int no, int pos)
        {

        }

        void DeleteFirst()
        {
            
        }
        void DeleteLast()
        {

        }
        void DeleteAtPos(int Pos)
        {

        }
        void Display()
        {

        }
        int Count()
        {
            return iCount;
        }
        
};

int main()
{
    SinglyCLL sobj;

    return 0;
}