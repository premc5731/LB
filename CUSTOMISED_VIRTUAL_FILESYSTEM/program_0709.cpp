/////////////////////////////////////////////////////////////////
//
//  Header Files
// 
/////////////////////////////////////////////////////////////////

// #include<unistd.h>
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#include<iostream>
using namespace std;

/////////////////////////////////////////////////////////////////
//
//  User Defined Macros
// 
/////////////////////////////////////////////////////////////////

#define MAXFILESIZE 100
#define MAXINODE 5

#define READ 1
#define WRITE 2
#define EXECUTE 4

#define REGULARFILE 1
#define SPECIALFILE 2

#define START 0
#define CURRENT 1
#define END 2

/////////////////////////////////////////////////////////////////
//
//  Structure Name: BootBlock
//  Description : Holds information to boot the operating system
// 
/////////////////////////////////////////////////////////////////

struct BootBlock
{
    char Information[100];
};

/////////////////////////////////////////////////////////////////
//
//  Structure Name: SuperBlock
//  Description : Holds information about the file system
// 
/////////////////////////////////////////////////////////////////

struct SuperBlock
{
    int TotalInodes;
    int FreeInodes;
};

/////////////////////////////////////////////////////////////////
//
//  Structure Name: Inode
//  Description : Holds information about the file
// 
/////////////////////////////////////////////////////////////////

typedef struct Inode
{
    char FileName[50];
    int InodeNumber;
    int FileSize;
    int ActualFileSize;
    int FileType;
    int ReferenceCount;
    int Permission;
    int LinkCount;
    char *Buffer;
    struct Inode *next;
}INODE, *PINODE, **PPINODE;

/////////////////////////////////////////////////////////////////
//
//  Structure Name: FileTable
//  Description : Holds information about the opened file
// 
/////////////////////////////////////////////////////////////////

typedef struct FileTable
{
    int ReadOffset;
    int WriteOffset;
    int count;
    int mode;
    PINODE ptrInode;

}FILETABLE, *PFILETABLE;

/////////////////////////////////////////////////////////////////
//
//  Structure Name: UAREA
//  Description : Holds information about the process
// 
/////////////////////////////////////////////////////////////////

struct UAREA
{
    char ProcessName[50];
    PFILETABLE UFDT[MAXINODE];
};

/////////////////////////////////////////////////////////////////
//
//  Global Variables or objects used in the project
// 
/////////////////////////////////////////////////////////////////

BootBlock bootobj;
SuperBlock superobj;
PINODE head = NULL;
UAREA uareaobj;

/////////////////////////////////////////////////////////////////
//
//  Function Name : InitialiseSuperBlock
//  Description : It is used to initilaise the super block
//  Author : Prem Choudhary
//  Date : 10/08/2025
//
/////////////////////////////////////////////////////////////////

void InitialiseSuperBlock()
{
    superobj.TotalInodes = MAXINODE;
    superobj.FreeInodes = MAXINODE;

    cout<<"CVFS : SuperBlock initialised Successfully\n";

}


/////////////////////////////////////////////////////////////////
//
//  Function Name : InitialiseUAREA
//  Description : It is used to initilaise the contents of UAREA
//  Author : Prem Choudhary
//  Date : 10/08/2025
//
/////////////////////////////////////////////////////////////////

void InitialiseUAREA()
{
    strcpy(uareaobj.ProcessName, "Myexe");

    int i = 0;
    while(i < MAXINODE)
    {
        uareaobj.UFDT[i] = NULL;
        i++;
    }
    cout<<"CVFS : UAREA initialised Successfully\n";

}

/////////////////////////////////////////////////////////////////
//
//  Function Name : CreateDILB
//  Description : It is used to create Linked List of Inodes
//  Author : Prem Choudhary
//  Date : 10/08/2025
//
/////////////////////////////////////////////////////////////////

void CreateDILB()
{
    int i = 1;
    PINODE newn = NULL;

    PINODE temp = head;

    while(i <= MAXINODE)
    {
        newn = new INODE;

        newn->InodeNumber = i;
        newn->FileSize = 0;
        newn->ActualFileSize = 0;
        newn->LinkCount = 0;
        newn->Permission = 0;
        newn->Buffer = NULL;
        newn->next = NULL;

        if(temp == NULL)
        {
            head = newn;
            temp = head;
        }
        else
        {
            temp->next = newn;
            temp = temp->next;
        }
        i++;
    }

    cout<<"CVFS : DILB created Successfully\n";
}

/////////////////////////////////////////////////////////////////
//
//  Function Name : StartAuxilaryDataInitialisation
//  Description : It is used to initilaise AuxilaryData
//  Author : Prem Choudhary
//  Date : 10/08/2025
//
/////////////////////////////////////////////////////////////////

void StartAuxilaryDataInitialisation()
{
    
    strcpy(bootobj.Information , "Boot process of Operating System Done");

    cout<<bootobj.Information<<"\n";

    InitialiseSuperBlock();

    CreateDILB();

    InitialiseUAREA();

    cout<<"CVFS : Auxilary data initialised successfully\n";

}


/////////////////////////////////////////////////////////////////
//
//  Entry point function of poject (main)
// 
/////////////////////////////////////////////////////////////////

int main()
{
    char str[80] = {'\0'};
    int iCount = 0;
    char command[4][80];

    StartAuxilaryDataInitialisation();

    cout<<"--------------------------------------------------------------------------\n";
    cout<<"-------------------------CVFS Started Successfully------------------------\n";
    cout<<"--------------------------------------------------------------------------\n";

    while(1)
    {
        printf("\nCVFS > ");
        fgets(str, sizeof(str), stdin);

        iCount = sscanf(str, "%s %s %s %s");


    } // End of while(Custom shell)

    
    return 0;
    // End of main
}
