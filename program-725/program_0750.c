#include <stdio.h>
#include <stdbool.h>

// i/p = 145
// o/p = 5! + 4! + 1!
//  120 + 24 + 1
//  145
//  true

bool CheckStrongRange(int iEnd)
{
    int iDigit = 0;
    int iSum = 0, i = 0, iNo = 0;
    int iFact = 1;

    int Factorial[10] = {1,1,2,6,24,120,720,5040,40320,362880};

    for(int i = 1; i <= iEnd; i++)
    {
        iSum = 0;
        iNo = i;
        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + Factorial[iDigit];
            iNo = iNo / 10;
        }
        if(iSum == i)
        {
            printf("%d is strong number\n",i);
        }
        printf("32\n");
        printf(" i : %d\n",i);
    }
    
}

int main()
{   int iValue = 0;

    printf("Enter a range : \n");
    scanf("%d",&iValue);

    CheckStrongRange(iValue); // peterson, krishnamurthy number

    return 0;
}