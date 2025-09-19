#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node * next;
}NODE, *PNODE, **PPNODE;

// Node gets inserted in the increasing order
void InsertSortedInc(PPNODE first, int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;

    // first element 
    if(*first == NULL)
    {
        *first = newn;
    }
    else    // second onwards
    {
        if(no < (*first)->data) // It is less than first element
        {
            newn->next = *first;
            *first = newn;
            return;
        }
        temp = *first;

        while(temp->next != NULL)
        {
            if((temp->data < no) && (temp->next->data > no))
            {
                break;
            }
            temp = temp->next;
        }

        if(temp->next == NULL && temp->data < no) // If it is greater than last node
        {
            temp->next = newn;
            return;
        }
        newn->next = temp->next;
        temp->next = newn;

    }
}

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("[ %d ]->",first->data);
        first = first->next;
    }
    printf(" NULL \n");
}

int main()
{
    PNODE head = NULL;
    InsertSortedInc(&head,99);
    InsertSortedInc(&head,30);
    InsertSortedInc(&head,15);
    InsertSortedInc(&head,43);
    InsertSortedInc(&head,11);
    Display(head);
    return 0;
}
