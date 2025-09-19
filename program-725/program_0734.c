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

int MiddleElement(PNODE first)
{
    int iCount = 1, middle = 0;

    PNODE temp = first;

    while(temp)
    {
        temp=temp->next;
        iCount++;
    }

    middle = iCount/2;
    
    for(iCount = 1; iCount < middle; iCount++)
    {
        first = first->next;
    }

    return first->data;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;
    InsertSortedIncUnique(&head, 11);
    InsertSortedIncUnique(&head, 21);
    InsertSortedIncUnique(&head, 51);
    InsertSortedIncUnique(&head, 101);
    InsertSortedIncUnique(&head, 111);
    Display(head);

    iRet = MiddleElement(head);
    printf("Middle element is : %d",iRet);
    return 0;
}
