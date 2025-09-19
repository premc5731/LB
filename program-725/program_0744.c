#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
    
}NODE, *PNODE, **PPNODE; 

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

void Display(PNODE first)
{
    while (first != NULL)
    {
        printf("[ %d ] -> ", first->data);
        first = first->next;
    }
    printf("NULL\n");
}

void ReverseLinkedList(PPNODE first)
{
    PNODE Previous = NULL;
    PNODE Current = NULL;
    PNODE Next = NULL;

    if(*first == NULL)
    {
        return;
    }

    Current = *first;

    while(Current != NULL)
    {
        Next = Current->next;
        Current->next = Previous;

        Previous = Current;
        Current = Next;
    }

    *first = Previous;
    
}

int main()
{    
    PNODE head = NULL;

    InsertLast(&head, 11);
    InsertLast(&head, 21);
    InsertLast(&head, 51);
    InsertLast(&head, 101);
    InsertLast(&head, 111);

    Display(head);

    // Time Complexity  : O(N) where N is size of LL
    // Space Complexity : O(1) where N is size of LL
    ReverseLinkedList(&head);
    Display(head);
    return 0;
}