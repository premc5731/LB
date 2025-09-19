#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *lchild;
    struct node *rchild;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void Insert(PPNODE first, int No)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE) malloc(sizeof(NODE));

    newn->data = No;
    newn->lchild = NULL;
    newn->rchild = NULL;

    if(*first == NULL)  // BST is empty
    {
        *first = newn;
    }
    else                // BST contains atleast one node
    {
        temp = *first;

        while(1)
        {
            if(No == temp->data)
            {
                printf("Duplicate element : unable to insert node \n");
                free(newn);
                break;
            }
            else if(No > temp->data) // rchild
            {
                if(temp->rchild == NULL)
                {
                    temp->rchild = newn;
                    break;
                }
                temp = temp->rchild;
            }
            else if(No < temp->data) // lchild
            {
                if(temp->lchild == NULL)
                {
                    temp->lchild = newn;
                    break;
                }
                temp = temp->lchild;
            }

        }
    }

}

void Inorder(PNODE first)
{
    if(first != NULL)
    {
        Inorder(first->lchild);
        printf("%d\t",first->data);
        Inorder(first->rchild);
    }
}

int main()
{
    PNODE head = NULL;

    Insert(&head,11);
    Insert(&head,9);
    Insert(&head,17);
    Insert(&head,9);

    printf("Inorder data is : \n");
    Inorder(head);

}