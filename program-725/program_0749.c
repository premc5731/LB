#include <stdio.h>
#include <stdbool.h>

// i/p = 145
// o/p = 5! + 4! + 1!
//  120 + 24 + 1
//  145
//  true

bool CheckStrong(int iNo)
{
    int iDigit = 0;
    int itemp = iNo;
    int iSum = 0, i = 0;
    int iFact = 1;

    int Factorial[10] = {1,1,2,6,24,120,720,5040,40320,362880};

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + Factorial[iDigit];
        iNo = iNo / 10;

    }

    if(iSum == itemp)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{   int iValue = 0;
    bool bRet = false;

    printf("Enter a number : \n");
    scanf("%d",&iValue);

    bRet = CheckStrong(iValue); // peterson, krishnamurthy number

    if(bRet)
    {
        printf("%d is strong number\n",iValue);
    }
    else
    {
        printf("%d is not a strong number\n",iValue);
    }

    return 0;
}