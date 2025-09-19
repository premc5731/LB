#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
    
}NODE, *PNODE, **PPNODE; // change

void InsertFirst(PPNODE first, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;

    newn->next = *first;
    *first = newn;
}

void InsertLast(PPNODE first, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    PNODE temp = NULL;

    newn->data = no;
    newn->next = NULL;

    if (NULL == *first)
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
        temp->next = newn;
    }
}


int Count(PNODE first)
{
    int iCount = 0;

    while (first != NULL)
    {
        iCount++;
        first = first->next;
    }

    return iCount;
}

int CountR(PNODE first)
{
    static int iCount = 0;

    if(first != NULL)
    {
        iCount++;
        first = first->next;
        CountR(first);
    }

    return iCount;
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)                 // Empty LL
    {
        return;
    }
    else if((*first)->next == NULL)   // single node
    {
        free(*first);
        *first = NULL;
    }
    else                              // more than one node
    {
        temp = *first;
        *first = (*first)->next;
        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)                 // Empty LL
    {
        return;
    }
    else if((*first)->next == NULL)   // single node
    {
        free(*first);
        *first = NULL;
    }
    else                              // more than one node
    {
        temp = *first;
        
        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        free(temp->next);
        temp->next = NULL;
    }
}

void InsertAtPos(PPNODE first, int no, int iPos)
{
    int iCount = 0, iCnt = 0;
    PNODE temp = NULL;
    PNODE newn = NULL;

    iCount = Count(*first);

    if((iPos < 1) || (iPos > (iCount + 1)))
    {
        printf("Invalid position \n");
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(first,no);
    }
    else if(iPos == (iCount+1))
    {
        InsertLast(first,no);
    }
    else
    {
        newn = (PNODE)malloc(sizeof(NODE));
        newn->data = no;
        newn->next = NULL;

        temp = *first;

        for(iCnt = 1; iCnt <= (iPos-2); iCnt++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

    }
}


void DeleteAtPos(PPNODE first, int iPos)
{
    int iCount = 0, iCnt = 0;
    PNODE temp = NULL;
    PNODE target = NULL;

    iCount = Count(*first);

    if((iPos < 1) || (iPos > (iCount)))
    {
        printf("Invalid position \n");
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst(first);
    }
    else if(iPos == iCount)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first;
       
        for(iCnt = 1; iCnt <= (iPos-2); iCnt++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next = target->next; // temp->next = temp->next->next

        free(target);
    }
}


void DisplayI(PNODE first)
{
    while (first != NULL)
    {
        printf("[ %d ] -> ", first->data);
        first = first->next;
    }
    printf("NULL\n");
}

void DisplayR(PNODE first)
{
    if(first != NULL)
    {
        printf("[ %d ] -> ", first->data);
        first = first->next;
        DisplayR(first);    // Tail recursion
    } 
}

void DisplayRX(PNODE first)
{
    if(first != NULL)
    {
        DisplayRX(first -> next);    // Head recursion
        printf("[ %d ] -> ", first->data);
    } 
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    DisplayRX(head);
    iRet = CountR(head);
    printf("Number of elements are : %d \n",iRet);
    
    return 0;
}