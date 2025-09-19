#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
    struct node* prev;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE first, PPNODE last, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if (*first == NULL && *last == NULL)
    {
        *first = newn;
        *last = newn;
        newn->next = newn;
        newn->prev = newn;
    }
    else
    {
        newn->next = *first;
        newn->prev = *last;

        (*first)->prev = newn;
        (*last)->next = newn;

        *first = newn;
    }
}

void InsertLast(PPNODE first, PPNODE last, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if (*first == NULL && *last == NULL)
    {
        *first = newn;
        *last = newn;
        newn->next = newn;
        newn->prev = newn;
    }
    else
    {
        newn->prev = *last;
        newn->next = *first;

        (*last)->next = newn;
        (*first)->prev = newn;

        *last = newn;
    }
}

void DeleteFirst(PPNODE first, PPNODE last)
{
    if (*first == NULL && *last == NULL)
    {
        return;
    }
    else if (*first == *last)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else
    {
        PNODE temp = *first;
        *first = (*first)->next;

        (*first)->prev = *last;
        (*last)->next = *first;

        free(temp);
    }
}

void DeleteLast(PPNODE first, PPNODE last)
{
    if (*first == NULL && *last == NULL)
    {
        return;
    }
    else if (*first == *last)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else
    {
        PNODE temp = *last;
        *last = (*last)->prev;

        (*last)->next = *first;
        (*first)->prev = *last;

        free(temp);
    }
}

void Display(PNODE first, PNODE last)
{
    if (first == NULL && last == NULL)
        return;

    PNODE temp = first;
    do
    {
        printf("[ %d ]<=>", temp->data);
        temp = temp->next;
    } while (temp != first);
    printf("\n");
}

int Count(PNODE first, PNODE last)
{
    int iCount = 0;
    if (first == NULL && last == NULL)
        return iCount;

    PNODE temp = first;
    do
    {
        iCount++;
        temp = temp->next;
    } while (temp != first);

    return iCount;
}

void InsertAtPos(PPNODE first, PPNODE last, int no, int pos)
{
    int size = Count(*first, *last);

    if (pos < 1 || pos > size + 1)
    {
        printf("Invalid position\n");
        return;
    }

    if (pos == 1)
    {
        InsertFirst(first, last, no);
    }
    else if (pos == size + 1)
    {
        InsertLast(first, last, no);
    }
    else
    {
        PNODE newn = (PNODE)malloc(sizeof(NODE));
        newn->data = no;

        PNODE temp = *first;
        for (int i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        newn->prev = temp;

        temp->next->prev = newn;
        temp->next = newn;
    }
}

void DeleteAtPos(PPNODE first, PPNODE last, int pos)
{
    int size = Count(*first, *last);

    if (pos < 1 || pos > size)
    {
        printf("Invalid position\n");
        return;
    }

    if (pos == 1)
    {
        DeleteFirst(first, last);
    }
    else if (pos == size)
    {
        DeleteLast(first, last);
    }
    else
    {
        PNODE temp = *first;

        for (int i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        PNODE target = temp->next;
        temp->next = target->next;
        target->next->prev = temp;
        free(target);
    }
}


int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;
    int iChoice = 0, iValue = 0, iPos = 0, iRet = 0;

    printf("---------------------------------------------------\n");
    printf("------------ Doubly Circular Linked List ----------\n");
    printf("---------------------------------------------------\n\n");

    while (1)
    {
        printf("\n---------------------------------------------------\n");
        printf("Please select an option:\n");
        printf("---------------------------------------------------\n");
        printf("1 : Insert node at first position\n");
        printf("2 : Insert node at last position\n");
        printf("3 : Insert node at given position\n");
        printf("4 : Delete node from first position\n");
        printf("5 : Delete node from last position\n");
        printf("6 : Delete node from given position\n");
        printf("7 : Display all elements\n");
        printf("8 : Count total nodes\n");
        printf("0 : Exit\n");
        printf("---------------------------------------------------\n");

        scanf("%d", &iChoice);

        switch(iChoice)
        {
            case 1:
                printf("Enter data to insert at first position: ");
                scanf("%d", &iValue);
                InsertFirst(&head, &tail, iValue);
                break;

            case 2:
                printf("Enter data to insert at last position: ");
                scanf("%d", &iValue);
                InsertLast(&head, &tail, iValue);
                break;

            case 3:
                printf("Enter data to insert: ");
                scanf("%d", &iValue);
                printf("Enter position: ");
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
                printf("Enter position to delete: ");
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
                printf("Thank you for using the application.\n");
                exit(0);

            default:
                printf("Invalid choice. Please try again.\n");
                break;
        }
    }

    return 0;
}
