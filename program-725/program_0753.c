#include <stdio.h>
#include <stdbool.h>

// Magic number 
// i/p = 18
// o/p = 18 -> 1 + 8 = 9
//        18 % 9 == 0
//        true

int DigitSum(int no)
{
    int Sum = 0;
    int iDigit = 0;

    while(no != 0)
    {
        iDigit = no % 10;
        Sum = Sum + iDigit;
        no = no / 10;
    }

    return Sum;
}

bool CheckMagic(int iNo)
{
    if(iNo < 0)
    {
        iNo = -(iNo);
    }
    
    if(iNo == 1)
    {
        return true;
    }

    int iRet = 0;
    iRet = DigitSum(iNo);

    while(iRet > 9)
    {
        iRet = DigitSum(iRet);
    }

    return iRet == 1;
}

int main()
{   
    int iValue = 0;
    bool bRet = false;

    printf("Enter a number : \n");
    scanf("%d",&iValue);

    bRet = CheckMagic(iValue);

    if(bRet)
    {
        printf("%d is magic number\n",iValue);
    }
    else
    {
        printf("%d is not a magic number\n",iValue);
    }    

    return 0;
}