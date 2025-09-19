
// singly linear linked list
// | 11 |->| 21 |->| 51 |->| 101 |->NULL

#include <stdio.h>
#include <stdlib.h>

// self referential structure it is of 12 bytes

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;


void InsertFirst(PPNODE first, int no)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;

    if (*first == NULL) // LL is empty
    {
        *first = newn;
    }
    else // LL contains atleast one node
    {

        newn->next = *first;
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

    if (*first == NULL) // LL is empty
    {
        *first = newn;
    }
    else // LL contains atleast one node
    {
        temp = *first;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }
}

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("[ %d ] -> ",first->data);
        first = first->next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int iCount = 0;

    while(first != NULL)
    {
        iCount++;
        first = first->next;
    }

    return iCount;
}

int InsertAtPos(PPNODE first, int no, int iPos)
{
    int cnt = 0;
    cnt = Count(*first);
    if( (iPos < 1) || (iPos > cnt))
    {
        printf("Invalid position \n");
        return -1;
    }

    if(iPos == 1)
    {
        InsertFirst(first, no);
    }
    else if( iPos == (cnt + 1))
    {
        InsertLast(first, no);
    }
    else
    {
        PNODE newn = NULL;
        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = no;
        newn->next = NULL;

        int index = 1;
        PNODE temp = NULL;
        temp = *first;

        while((temp != NULL) && (index < (iPos-1)) )
        {
            temp = temp->next;
            index++;
        }

        newn->next = temp->next;
        temp->next = newn;
    }
    return 0;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0, tempret = 0;

    InsertFirst(&head, 101);
    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    Display(head);

    iRet = Count(head);
    printf("Number of elements in the linked list are : %d \n",iRet);

    InsertLast(&head, 111);
    InsertLast(&head, 121);
    InsertLast(&head, 151);

    Display(head);

    iRet = Count(head);
    printf("Number of elements in the linked list are : %d \n",iRet);

    tempret = InsertAtPos(&head, 99,3);
    Display(head);

    iRet = Count(head);
    printf("Number of elements in the linked list are : %d \n",iRet);
    
    return 0;
}