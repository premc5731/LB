#include <stdio.h>
#include <stdlib.h>

// Input = 9875
// output = 9+8+7+5 = 29 , 2+9 = 11, 1+1 =2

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

int GenericRoot(int iNo)
{
    if(iNo < 0)
    {
        iNo = -(iNo);
    }
    
    if(iNo % 10 == iNo)
    {
        return iNo;
    }

    int iRet = 0;
    iRet = DigitSum(iNo);

    while(iRet > 10)
    {
        iRet = DigitSum(iRet);
    }

    return iRet;
}

int main()
{   int iValue = 0, iRet = 0;

    printf("Enter a number : \n");
    scanf("%d",&iValue);

    iRet = GenericRoot(iValue); // DigitalRoot
    printf("Generic root of %d is : %d",iValue, iRet);

    
    return 0;
}