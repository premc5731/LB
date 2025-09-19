#include<stdio.h>
#include<stdlib.h>

int main()
{
    int iRow = 0;
    int *Arr = NULL;

    Arr = (int*)malloc(sizeof(int) * iRow);
    
    printf("Enter number of elements\n");
    scanf("%d",&iRow);

    return 0;
}