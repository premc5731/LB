
// singly linear linked list
// | 11 |->| 21 |->| 51 |->| 101 |->NULL

#include<stdio.h>
#include<stdlib.h>

// self referential structure it is of 12 bytes

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

int main()
{
    PNODE head = NULL;

    PNODE newn1 = NULL;
    PNODE newn2 = NULL;
    PNODE newn3 = NULL;

    newn1 = (struct node *)malloc(sizeof(struct node));
    newn2 = (struct node *)malloc(sizeof(struct node));
    newn3 = (struct node *)malloc(sizeof(struct node));

    return 0;
}