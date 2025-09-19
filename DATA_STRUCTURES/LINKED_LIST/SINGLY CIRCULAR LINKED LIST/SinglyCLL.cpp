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
            cout<<"Inside constructor of SingllyCLL \n";
            this->first = NULL;
            this->last = NULL;
            this->iCount = 0;
        }

        void InsertFirst(int no)
        {
            PNODE newn = NULL;
            newn = new NODE;

            newn->data = no;
            newn->next = NULL;

            if((first == NULL) && (last == NULL))  // if(iCount == 0)
            {
                first = newn;
                last = newn;

                last->next = first;
            }
            else
            {
                newn->next = first;
                first = newn;

                last->next = first;
            }

            iCount++;


        }

        void InsertLast(int no)
        {
            PNODE newn = NULL;
            newn = new NODE;

            newn->data = no;
            newn->next = NULL;

            if((first == NULL) && (last == NULL))  // if(iCount == 0)
            {
                first = newn;
                last = newn;

                last->next = first;
            }
            else
            {
                last->next = newn;
                last = newn;

                last->next = first;
            }
            iCount++;
            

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
                first = first->next;
                delete last->next;

                last->next = first;
            }
            iCount--;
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
                PNODE temp = NULL;
                temp = first;

                while(temp->next != last)
                {
                    temp = temp->next;
                }
                
                delete last;
                last = temp;

                last->next = first;
                
            }
            iCount--;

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
                cout<<"["<<temp->data<<"]->";
                temp = temp->next;
            }while(temp != first);

            cout<<"\n";
        }
        int Count()
        {
            return iCount;
        }

        void DeleteAtPos(int pos)
        {
            PNODE temp = NULL;
            PNODE target = NULL;
            int i = 0;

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

                for(i = 1; i < pos-1; i++)
                {
                    temp = temp->next;
                }

                target = temp->next;
                temp->next = target->next;

                delete target;

                iCount--;
            }

        }

        void InsertAtPos(int no, int pos)
        {
            PNODE newn = NULL;
            PNODE temp = NULL;
            int i = 0;

            if(pos < 1 || pos > iCount+1)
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

                temp = first;

                for(i = 1; i < pos-1; i++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                temp->next = newn;

                iCount++;
            }
        }

        
};

int main()
{
    SinglyCLL sobj;
    int iChoice = 0;
    int ivalue = 0;
    int iPos = 0;
    int iRet = 0;

    printf("---------------------------------------------------\n");
    printf("--------------Singly Circular Linked List------------\n");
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
            
            sobj.InsertFirst(ivalue);
        }
        else if(iChoice == 2)
        {
            printf("Enter the data that you want to insert\n");
            scanf("%d",&ivalue);

            sobj.InsertLast(ivalue);
        }

        else if(iChoice == 3)
        {
            printf("Enter the data that you want to insert\n");
            scanf("%d",&ivalue);

            printf("Enter the position at which you want to insert the new node\n");
            scanf("%d",&iPos);

            sobj.InsertAtPos(ivalue, iPos);
        }

        else if(iChoice == 4)
        {
            printf("Deleting the first element from Linkedlist\n");
            sobj.DeleteFirst();
        }

        else if(iChoice == 5)
        {
            printf("Deleting the last element from Linkedlist\n");
            sobj.DeleteLast();
        }

        else if(iChoice == 6)
        {
            printf("Deleting the element from given position from Linkedlist\n");

            printf("Enter the position from which you want to delete the new node\n");
            scanf("%d",&iPos);

            sobj.DeleteAtPos(iPos);
        }

        else if(iChoice == 7)
        {
            printf("Elements of the Linkedlist are \n");
            sobj.Display();
        }

        else if(iChoice == 8)
        {
            iRet = sobj.Count();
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