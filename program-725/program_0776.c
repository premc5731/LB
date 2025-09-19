#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

typedef int* IPTR;
typedef int** IPPTR;

void Accept(IPPTR Arr, int iRow, int iCol)
{
    int i = 0, j = 0;

    printf("Enter the elements\n");

    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            scanf("%d",&Arr[i][j]);
        }
    }
}

void Display(IPPTR Arr, int iRow, int iCol)
{
    int i = 0, j = 0;

    printf("Elements of the matrix are : \n");

    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            printf("%d\t",Arr[i][j]);
        }
        printf("\n");
    }
}

void DisplayNeighboursUpdate(IPPTR Arr, int iRow, int iCol)
{
    int i = 0, j = 0;

    printf("Elements of the matrix are : \n");

    for(i = 0; i < iRow; i++)
    {
        for(j = 1; j < iCol-1; j++)
        {
           if(Arr[i][j] == (Arr[i][j-1] + Arr[i][j+1]))
           {
                Arr[i][j] = 0;
           }
        }
    }
}

int Summation(IPPTR Arr, int iRow, int iCol)
{
    int iSum = 0, i = 0, j = 0;

    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            iSum = iSum + Arr[i][j];
        }
    }

    return iSum;

}

int Maximum(IPPTR Arr, int iRow, int iCol)
{
    int iMax = 0, i = 0, j = 0;
    iMax = INT_MIN;

    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            if(Arr[i][j] > iMax)
            {
                iMax = Arr[i][j];
            }
        }
    }

    return iMax;
}

void MaximumRow(IPPTR Arr, int iRow, int iCol)
{
    int iMax = 0, i = 0, j = 0;
    

    for(i = 0; i < iRow; i++)
    {
        iMax = INT_MIN;
        for(j = 0; j < iCol; j++)
        {
            if(Arr[i][j] > iMax)
            {
                iMax = Arr[i][j];
            }
        }
        printf("Maximum element from row number %d is : %d\n",i,iMax);
    }
}


int Minimum(IPPTR Arr, int iRow, int iCol)
{
    int iMin = 0, i = 0, j = 0;
    iMin = INT_MAX;

    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            if(Arr[i][j] < iMin)
            {
                iMin = Arr[i][j];
            }
        }
    }

    return iMin;
}

int SummationBorder(IPPTR Arr, int iRow, int iCol)
{
    int iSum, i = 0, j = 0;
    iSum = 0;

    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            // if(i == 0)
            // {
            //     iSum = iSum + Arr[i][j];
            // }
            // else if(j == iCol - 1 && i != 0)
            // {
            //     iSum = iSum + Arr[i][j];
            // }
            // else if(i == iRow - 1 && j != iCol - 1)
            // {
            //     iSum = iSum + Arr[i][j];
            // }
            // else if(j == 0 && i != iCol -1)
            // {
            //     iSum = iSum + Arr[i][j];
            // }

            if(i == 0 || i == iRow - 1 || j == 0 || j == iCol - 1)
            {
                iSum = iSum + Arr[i][j];
            }
        }
    }

    return iSum;
}

void MiaximumMinimum(IPPTR Arr, int iRow, int iCol)
{
    int iMin = 0, iMax = 0, i = 0, j = 0;
    iMax = INT_MIN;
    iMin = INT_MAX;

    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            if(Arr[i][j] > iMax)
            {
                iMax = Arr[i][j];
            }

            if(Arr[i][j] < iMin)
            {
                iMin = Arr[i][j];
            }
        }
    }

    printf("Maximum elemet is : %d\n",iMax);
    printf("Minimum elemet is : %d\n",iMin);
}

int main()
{
    int iRow = 0;
    int iCol = 0;
    int i = 0, j = 0, iRet = 0;

    printf("Enter number of rows\n");
    scanf("%d",&iRow);

    printf("Enter number of columns\n");
    scanf("%d",&iCol);

    IPPTR Arr = NULL;
    Arr = (IPPTR)malloc(sizeof(IPTR) * iRow);

    for(i = 0; i < iRow; i++)
    {
        Arr[i] = (IPTR)malloc(sizeof(int)*iCol);
    }

    Accept(Arr, iRow, iCol);
    Display(Arr, iRow, iCol);

    // Deallocate memory of matrix

    DisplayNeighboursUpdate(Arr, iRow, iCol);
    printf("Updated matrix\n");
    Display(Arr, iRow, iCol);


    for(i = 0; i < iRow; i++)
    {
        free(Arr[i]);
    }

    free(Arr);

    return 0;
}