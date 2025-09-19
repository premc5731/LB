/*
4. Accept one character from user and convert case of that character.
Input : a Output : A
Input : D Output : d
*/

#include<stdio.h>
void DisplayConvert(char CValue)
{
    if (('A' <= (int)CValue) && ((int)CValue <= 'Z') )
    {
        printf("%c", tolower(CValue));
    }
    else if (('a' <= (int)(CValue)) && ((int)CValue <= 'z'))
    {
        printf("%c", toupper(CValue));
    }
}
int main()
{
    char cValue = '\0';
    printf("Enter character : ");
    scanf("%c", &cValue);
    DisplayConvert(cValue);
    return 0;
}