#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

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

        
        if(temp->data == no  || (temp->next != NULL && temp->next->data == no))
        {
            free(newn);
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

int MiddleElement(PNODE first) // O(N/2) change
{
    PNODE slow = NULL;
    PNODE fast = NULL;

    slow = first;
    fast = first;

    if(first == NULL)
    {
        return -1;
    }

    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow->data;
    
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;
    InsertSortedIncUnique(&head, 11);
    InsertSortedIncUnique(&head, 15);
    InsertSortedIncUnique(&head, 0);
    InsertSortedIncUnique(&head, 49);
    Display(head);

    iRet = MiddleElement(head);
    printf("Middle element is : %d",iRet);
    return 0;
}
