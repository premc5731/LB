#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node * next;
}NODE, *PNODE, **PPNODE;

// Node gets inserted in the increasing order
void InsertSortedIncUnique(PPNODE first, int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;

    // first element 
    if(*first == NULL || (no < (*first)->data))
    {
        newn->next = *first;
        *first = newn;
    }
    else    // second onwards
    {
        temp = *first;

        while((temp->next != NULL) && (temp->next->data < no))
        {
            temp = temp->next;
        }

        if(temp->next != NULL)
        {
            if(temp->data == no  || temp->next->data == no)
            {
                free(newn);
                return;
            }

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
    InsertSortedIncUnique(&head,99);
    Display(head);
    InsertSortedIncUnique(&head,0);
    Display(head);
    InsertSortedIncUnique(&head,-5);
    Display(head);
    InsertSortedIncUnique(&head,-88);
    Display(head);
    InsertSortedIncUnique(&head,30);
    Display(head);
    InsertSortedIncUnique(&head,15);
    Display(head);
    InsertSortedIncUnique(&head,5);
    Display(head);
    InsertSortedIncUnique(&head,43);
    Display(head);
    InsertSortedIncUnique(&head,11);
    Display(head);
    InsertSortedIncUnique(&head,100);
    Display(head);
    InsertSortedIncUnique(&head,99);
    Display(head);
    InsertSortedIncUnique(&head,5);
    Display(head);
    return 0;
}
