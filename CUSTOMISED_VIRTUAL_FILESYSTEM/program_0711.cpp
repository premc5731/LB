// #include<unistd.h>
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#include<iostream>
using namespace std;


int main()
{
    char str[80] = {'\0'};
    int iCount = 0;
    char command[4][80];

    cout<<"--------------------------------------------------------------------------\n";
    cout<<"-------------------------CVFS Started Successfully------------------------\n";
    cout<<"--------------------------------------------------------------------------\n";

    printf("\nCVFS > ");
    fgets(str, sizeof(str), stdin);

    iCount = sscanf(str, "%s %s %s %s", command[0], command[1], command[2], command[3]);

    printf("Number of tokens are : %d \n", iCount);

    printf("Token no 1 : %s \n", command[0]);
    printf("Token no 2 : %s \n", command[1]);
    printf("Token no 3 : %s \n", command[2]);
    printf("Token no 4 : %s \n", command[3]);
    
    return 0;
    // End of main
}
