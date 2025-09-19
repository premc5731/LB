#include<stdio.h>
#include<stdlib.h>

typedef int* IPTR;

int main()
{
    int iRow = 0;
    IPTR Arr = NULL;

    Arr = (IPTR)malloc(sizeof(int) * iRow);
    
    printf("Enter number of elements\n");
    scanf("%d",&iRow);

    return 0;
}