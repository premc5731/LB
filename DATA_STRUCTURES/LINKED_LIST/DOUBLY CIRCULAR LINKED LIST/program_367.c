#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void InsertFirst(PPNODE first, PPNODE last, int no)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;

    if(*first == NULL && *last == NULL)
    {
        *first = newn;
        *last = newn;

        (*last)->next = *first;
    }
    else
    {
        newn->next = *first;
        *first = newn;

        (*last)->next = *first;
    }
}
void InsertLast(PPNODE first, PPNODE last, int no)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;

    if(*first == NULL && *last == NULL)
    {
        *first = newn;
        *last = newn;

        (*last)->next = *first;
    }
    else
    {
        (*last)->next = newn;
        *last = newn;

        (*last)->next = *first;
    }

}

void DeleteFirst(PPNODE first, PPNODE last)
{
    if(*first == NULL && *last == NULL)
    {
        return;
    }
    else if(*first == *last)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else
    {
        *first = (*first)->next;
        free((*last)->next);

        (*last)->next = *first;
    }

}
void DeleteLast(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;

    if(*first == NULL && *last == NULL)
    {
        return;
    }
    else if(*first == *last)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else
    {
        temp = *first;
        while(temp->next != *last)
        {
            temp = temp->next;
        }

        free(temp->next);
        *last = temp;
        (*last)->next = *first;
    }

}

void Display(PNODE first, PNODE last)
{
    if( first == NULL && last == NULL)
    {
        return;
    }
    do
    {
        printf("[ %d ]->",first->data);
        first = first->next;
    }
    while(first != last->next);

    printf("\n");
}

int Count(PNODE first, PNODE last)
{
    int iCount = 0;
    if( first == NULL && last == NULL)
    {
        return iCount;
    }
    do
    {
        iCount++;
        first = first->next;
    }
    while(first != last->next);

    return iCount;

}
void InsertAtPos(PPNODE first, PPNODE last, int no, int pos)
{
    int iCount = 0, iCnt = 0;
    PNODE temp = NULL;
    PNODE newn = NULL;

    iCount = Count(*first, *last);

    if(pos < 1 || pos > (iCount+1))
    {
        printf("Invalid position");
        return;
    }

    if(pos == 1)
    {
        InsertFirst(first, last, no);
    }
    else if(pos == (iCount+1))
    {
        InsertLast(first, last, no);
    }
    else
    {
        newn = (PNODE)malloc(sizeof(NODE));
        newn->data = no;
        newn->next = NULL;

        temp = *first;
        for(iCnt = 1; iCnt < (pos - 1); iCnt++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

    }
}
void DeleteAtPos(PPNODE first, PPNODE last, int pos)
{
    int iCount = 0, iCnt = 0;
    PNODE temp = NULL;
    PNODE target = NULL;

    iCount = Count(*first, *last);

    if(pos < 1 || pos > iCount)
    {
        printf("Invalid position");
        return;
    }

    if(pos == 1)
    {
        DeleteFirst(first, last);
    }
    else if(pos == iCount)
    {
        DeleteLast(first, last);
    }
    else
    {   
        temp = *first;
        for(iCnt = 1; iCnt < (pos - 1); iCnt++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next = target->next;
        free(target);
    }
}

int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;
    int iChoice = 0, iValue = 0, iPos = 0, iRet = 0;

    printf("--------------------------------------------------\n");
    printf("---------- Singly Circular Linked List -----------\n");
    printf("--------------------------------------------------\n");

    while (1)
    {
        printf("\n--------------------------------------------------\n");
        printf("1 : Insert node at first position\n");
        printf("2 : Insert node at last position\n");
        printf("3 : Insert node at specific position\n");
        printf("4 : Delete node from first position\n");
        printf("5 : Delete node from last position\n");
        printf("6 : Delete node from specific position\n");
        printf("7 : Display all elements\n");
        printf("8 : Count the number of nodes\n");
        printf("0 : Exit\n");
        printf("--------------------------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &iChoice);

        switch (iChoice)
        {
        case 1:
            printf("Enter the data: ");
            scanf("%d", &iValue);
            InsertFirst(&head, &tail, iValue);
            break;

        case 2:
            printf("Enter the data: ");
            scanf("%d", &iValue);
            InsertLast(&head, &tail, iValue);
            break;

        case 3:
            printf("Enter the data: ");
            scanf("%d", &iValue);
            printf("Enter the position: ");
            scanf("%d", &iPos);
            InsertAtPos(&head, &tail, iValue, iPos);
            break;

        case 4:
            DeleteFirst(&head, &tail);
            break;

        case 5:
            DeleteLast(&head, &tail);
            break;

        case 6:
            printf("Enter the position: ");
            scanf("%d", &iPos);
            DeleteAtPos(&head, &tail, iPos);
            break;

        case 7:
            Display(head, tail);
            break;

        case 8:
            iRet = Count(head, tail);
            printf("Total number of nodes: %d\n", iRet);
            break;

        case 0:
            printf("Exiting application. Thank you!\n");
            exit(0);

        default:
            printf("Invalid choice! Try again.\n");
            break;
        }
    }

    return 0;
}