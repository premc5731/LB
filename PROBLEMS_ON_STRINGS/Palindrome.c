#include <stdio.h>
#include <stdbool.h>

bool Palindrome(char *str)
{
    char *start = NULL;
    char *end = NULL;
    bool bFlag = true;

    start = str;
    end = str;

    while (*end != '\0')
    {
        end++;
    }
    end--;

    while (start < end)
    {
        if(*start >= 'A' && *start <= 'Z')
        {
            if(*start != *end && ((*start)+32) != *end )
            {
                bFlag = false;
                printf("%c\n",*start);
                printf("%c\n",*end);
                break;
            }
        }
        else if(*start >= 'a' && *start <= 'z')
        {
            if(*start != *end && ((*start)-32) != *end )
            {
                bFlag = false;
                printf("%c\n",*start);
                printf("%c\n",*end);
                break;
            }
        } 
        else
        {
            if(*start != *end)
            {
                bFlag = false;
                break;
            }
        }

        start++;
        end--;
    }

    return bFlag;
}

int main()
{
    char Arr[50] = {'\0'};
    bool bRet = false;

    printf("Enter string : \n");
    scanf("%[^'\n]s", Arr);

    bRet = Palindrome(Arr);
    if (bRet == true)
    {
        printf("It is palindrome");
    }
    else
    {
        printf("It is not palindrome");
    }

    return 0;
}