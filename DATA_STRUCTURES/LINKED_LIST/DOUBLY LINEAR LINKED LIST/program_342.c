#include <stdio.h>
#include <stdlib.h>

// $ indicates change from Singly linked list

struct node
{
    int data;
    struct node *next;
    struct node *prev; // $
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void Display(PNODE first)
{
    printf("NULL <=>");
    while (first != NULL)
    {
        printf("[ %d ] <=> ", first->data);

        first = first->next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int Count = 0;
    while (first != NULL)
    {
        Count++;
        first = first->next;
    }
    return Count;
}

void InsertFirst(PPNODE first, int no)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;
    if (*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        newn->next->prev = newn; // or (*first)->prev = newn; // $
        *first = newn;
    }
}
void InsertLast(PPNODE first, int no)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    PNODE temp = NULL;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;
    if (*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        newn->prev = temp; // $
        temp->next = newn;
    }
}

void DeleteFirst(PPNODE first)
{

    if (*first == NULL)
    {
        return;
    }
    else if ((*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        *first = (*first)->next;
        free((*first)->prev);  // $
        (*first)->prev = NULL; // $
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if (*first == NULL)
    {
        return;
    }
    else if ((*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;

        while (temp->next != NULL) // Change
        {
            temp = temp->next;
        }

        temp->prev->next = NULL;
        free(temp);
    }
}

void InsertAtPos(PPNODE first, int no, int pos)
{
    int iCount = 0;
    int iCnt = 0;
    iCount = Count(*first);
    PNODE newn = NULL;
    PNODE temp = NULL;

    if ((pos < 1) || (pos > (iCount + 1)))
    {
        printf("Invalid position");
        return;
    }

    if (pos == 1)
    {
        InsertFirst(first, no);
    }
    else if (pos == (iCount + 1))
    {
        InsertLast(first, no);
    }
    else
    {
        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        temp = *first;

        for (iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn; // $
        temp->next = newn;
        newn->prev = temp; // $
    }
}

void DeleteAtPos(PPNODE first, int pos)
{
    int iCount = 0;
    int iCnt = 0;

    PNODE temp = NULL;
    PNODE target = NULL;

    iCount = Count(*first);

    if ((pos < 1) || (pos > iCount))
    {
        printf("Invalid position");
        return;
    }

    if (pos == 1)
    {
        DeleteFirst(first);
    }
    else if (pos == iCount)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first;

        for(iCnt = 1; iCnt < pos-1; iCnt++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = target->next;
        target->next->prev = temp;
        free(target);

    }
}

int main()
{
    PNODE head = NULL;
    int iChoice = 0;
    int ivalue = 0;
    int iPos = 0;
    int iRet = 0;

    printf("---------------------------------------------------\n");
    printf("--------------Doubly Linear Linked List------------\n");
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
            
            InsertFirst(&head,ivalue);
        }
        else if(iChoice == 2)
        {
            printf("Enter the data that you want to insert\n");
            scanf("%d",&ivalue);

            InsertLast(&head,ivalue);
        }

        else if(iChoice == 3)
        {
            printf("Enter the data that you want to insert\n");
            scanf("%d",&ivalue);

            printf("Enter the position at which you want to insert the new node\n");
            scanf("%d",&iPos);

            InsertAtPos(&head, ivalue, iPos);
        }

        else if(iChoice == 4)
        {
            printf("Deleting the first element from Linkedlist\n");
            DeleteFirst(&head);
        }

        else if(iChoice == 5)
        {
            printf("Deleting the last element from Linkedlist\n");
            DeleteLast(&head);
        }

        else if(iChoice == 6)
        {
            printf("Deleting the element from given position from Linkedlist\n");

            printf("Enter the position from which you want to delete the new node\n");
            scanf("%d",&iPos);

            DeleteAtPos(&head,iPos);
        }

        else if(iChoice == 7)
        {
            printf("Elements of the Linkedlist are \n");
            Display(head);
        }

        else if(iChoice == 8)
        {
            iRet = Count(head);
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