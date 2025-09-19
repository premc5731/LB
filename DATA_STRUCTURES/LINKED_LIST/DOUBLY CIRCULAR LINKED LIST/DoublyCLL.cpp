#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node * next;
    struct node * prev;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

class DoublyCLL
{
    private:
        PNODE first;
        PNODE last;
        int size;
    
    public:
        DoublyCLL()
        {
            first = NULL;
            last = NULL;
            size = 0;
        }
        
        void InsertFirst(int no)
        {
            PNODE newn = NULL;
            newn = new NODE;
            newn->data = no;
            newn->next = NULL;
            newn->prev = NULL;

            if((first == NULL) && (last == NULL))
            {
                first = newn;
                last = newn;
                newn->next = newn;
                newn->prev = newn;

            }
            else
            {
                newn->next = first;
                newn->prev = last;

                first->prev = newn;
                last->next = newn;

                first = newn;
            }
            size++;
        }
        void InsertLast(int no)
        {
            PNODE newn = NULL;
            newn = new NODE;
            newn->data = no;
            newn->next = NULL;
            newn->prev = NULL;

            if((first == NULL) && (last == NULL))
            {
                first = newn;
                last = newn;
                newn->next = newn;
                newn->prev = newn;

            }
            else
            {
                newn->prev = last;
                newn->next = first;

                first->prev = newn;
                last->next = newn;

                last = newn;
            }
            size++;

        }
        
        void DeleteFirst()
        {
            if(first == NULL && last == NULL)
            {
                return;
            }
            else if(first == last)
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {
                last->next = first->next;
                delete first;
                first = last->next;
                first->prev = last;
            }
            size--;
        }

        void DeleteLast()
        {
            if(first == NULL && last == NULL)
            {
                return;
            }
            else if(first == last)
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {
                first->prev = last->prev;
                delete last;
                last = first->prev;
                last->next = first;
            }
            size--;
        }

        void Display()
        {
            PNODE temp = NULL;
            if(first == NULL && (last == NULL))
            {
                cout<<"Linked list is empty \n";
                return;
            }
            temp = first;
            do
            {
                cout<<"[ "<<temp->data<<" ]<=>";
                temp = temp->next;
            } while (temp != first);
            cout<<"\n";
            
        }
        int Count()
        {
            return size;
        }
        void InsertAtPos(int no, int pos)
        {
            int iCount = 0, iCnt = 0;
            PNODE temp = NULL;
            PNODE newn = NULL;

            iCount = Count();
            if(pos < 1 || pos > (iCount+1))
            {
                cout<<"Invalid position\n";
                return;
            }

            if(pos == 1)
            {
                InsertFirst(no);
            }
            else if(pos == iCount+1)
            {
                InsertLast(no);
            }
            else
            {
                newn = new NODE;
                newn->data = no;
                newn->next = NULL;
                newn->prev = NULL;

                temp = first;

                for(iCnt = 1; iCnt < (pos-1); iCnt++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                newn->prev = temp;
                temp->next = newn;
                newn->next->prev = newn;

                size++;
                
            }
        }

        void DeleteAtPos(int pos)
        {
            int iCount = 0, iCnt = 0;
            PNODE temp = NULL;

            iCount = Count();
            if(pos < 1 || pos > iCount)
            {
                cout<<"Invalid position\n";
                return;
            }

            if(pos == 1)
            {
                DeleteFirst();
            }
            else if(pos == iCount)
            {
                DeleteLast();
            }
            else
            {
                temp = first;

                for(iCnt = 1; iCnt < pos; iCnt++)
                {
                    temp = temp->next;
                }

                temp->prev->next = temp->next;
                temp->next->prev = temp->prev;

                delete temp;

                size--;

            }

        }

};

int main()
{
    
    DoublyCLL dobj;
    int iChoice = 0;
    int ivalue = 0;
    int iPos = 0;
    int iRet = 0;

    printf("---------------------------------------------------\n");
    printf("--------------Doubly Circular Linked List------------\n");
    printf("---------------------------------------------------\n\n");
    while(1)
    {
        printf("---------------------------------------------------\n");
        printf("--------------Please select the option-------------\n");
        printf("---------------------------------------------------\n");

        printf("1 : Insert new node at first position\n");
        printf("2 : Insert new node at last position\n");
        printf("3 : Insert new node at given position\n");
        printf("4 : Delete the new node from first position\n");
        printf("5 : Delete the new node from last position\n");
        printf("6 : Delete the new node from given position\n");
        printf("7 : Display all the elements of the Linkedlist\n");
        printf("8 : count the number of nodes of the Linkedlist\n");
        printf("0 : Terminate the application\n");
        printf("---------------------------------------------------\n");

        scanf("%d",&iChoice);

        if(iChoice == 1)
        {
            printf("Enter the data that you want to insert\n");
            scanf("%d",&ivalue);
            
            dobj.InsertFirst(ivalue);
        }
        else if(iChoice == 2)
        {
            printf("Enter the data that you want to insert\n");
            scanf("%d",&ivalue);

            dobj.InsertLast(ivalue);
        }

        else if(iChoice == 3)
        {
            printf("Enter the data that you want to insert\n");
            scanf("%d",&ivalue);

            printf("Enter the position at which you want to insert the new node\n");
            scanf("%d",&iPos);

            dobj.InsertAtPos(ivalue, iPos);
        }

        else if(iChoice == 4)
        {
            printf("Deleting the first element from Linkedlist\n");
            dobj.DeleteFirst();
        }

        else if(iChoice == 5)
        {
            printf("Deleting the last element from Linkedlist\n");
            dobj.DeleteLast();
        }

        else if(iChoice == 6)
        {
            printf("Deleting the element from given position from Linkedlist\n");

            printf("Enter the position from which you want to delete the new node\n");
            scanf("%d",&iPos);

            dobj.DeleteAtPos(iPos);
        }

        else if(iChoice == 7)
        {
            printf("Elements of the Linkedlist are \n");
            dobj.Display();
        }

        else if(iChoice == 8)
        {
            iRet = dobj.Count();
            printf("Number of Elements in the Linkedlist are : %d \n",iRet);
        }
        else if(iChoice == 0)
        {
            printf("Thank you for using our application\n");
            break;
        }
        else
        {
            printf("Invalid choice\n");
        }
        printf("---------------------------------------------------\n");

    }

    return 0;
}