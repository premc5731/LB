#include <stdio.h>
#include <stdbool.h>

// Harshad number or Neiven number
// i/p = 18
// o/p = 18 -> 1 + 8 = 9
//        18 % 9 == 0
//        true

bool CheckNiven(int iNo)
{
    int iSum = 0;
    int iDigit = 0;
    int itemp = iNo;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;
    }
    if(itemp % iSum == 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{   
    int iValue = 0;
    bool bRet = false;

    printf("Enter a number : \n");
    scanf("%d",&iValue);

    bRet = CheckNiven(iValue);

    if(bRet)
    {
        printf("%d is niven number\n",iValue);
    }
    else
    {
        printf("%d is not a niven number\n",iValue);
    }    

    return 0;
}