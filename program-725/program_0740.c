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

bool CheckLoop(PNODE first)
{
    bool bFlag = false;

    PNODE teacher = NULL, student = NULL;

    teacher = first;
    student = first;

    while(teacher != NULL && teacher->next != NULL)
    {
        teacher = teacher->next->next;
        student = student->next;

        if(teacher == student)
        {
            bFlag = true;
            break;
        }

    }
    return bFlag;
}

int main()
{
    PNODE head = NULL;
    bool bRet = false;
    

    InsertSortedIncUnique(&head, 11);
    InsertSortedIncUnique(&head, 15);
    InsertSortedIncUnique(&head, 0);
    InsertSortedIncUnique(&head, 49);
    InsertSortedIncUnique(&head, 66);
    InsertSortedIncUnique(&head, 39);

    PNODE last = head;
    PNODE temp = head;


    last = last->next->next->next->next->next;
    temp = temp->next->next;
    last->next = temp; 

    bRet = CheckLoop(head);
    if(bRet == true)
    {
        printf("Loop is there in Linked list\n");
    }
    else
    {
        printf("Loop is not there in Linked list\n");
    }

    return 0;
}
