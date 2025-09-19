/////////////////////////////////////////////////////////////////
//
//  Header Files
// 
/////////////////////////////////////////////////////////////////

// #include<unistd.h>
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>

#include<iostream>
using namespace std;

/////////////////////////////////////////////////////////////////
//
//  User Defined Macros
// 
/////////////////////////////////////////////////////////////////

// Max file size
#define MAXFILESIZE 100             

// Maximum nunbers  of files that we can open
#define MAXOPENEDFILES 20     

// Maximum number of files that we can create
#define MAXINODE 5                  

#define READ 1
#define WRITE 2
#define EXECUTE 4

#define REGULARFILE 1
#define SPECIALFILE 2

#define START 0
#define CURRENT 1
#define END 2

#define EXECUTE_SUCCESS 0


/////////////////////////////////////////////////////////////////
//
//  User Defined Macros for error handling
// 
/////////////////////////////////////////////////////////////////

#define ERR_INVALID_PARAMETER -1
#define ERR_NO_INODES -2
#define ERR_FILE_ALREADY_EXIST -3
#define ERR_FILE_NOT_EXITS -4
#define ERR_PERMISSION_DENIED -5
#define ERR_INSUFFICIENT_SPACE -6
#define ERR_INSUFFICIENT_DATA -7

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
    PFILETABLE UFDT[MAXOPENEDFILES];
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
    while(i < MAXOPENEDFILES)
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
        newn->FileType = 0;
        newn->ReferenceCount = 0;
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
//  Function Name : DisplayHelp
//  Description : It is used to Display the information about commands
//  Author : Prem Choudhary
//  Date : 11/08/2025
//
/////////////////////////////////////////////////////////////////

void DisplayHelp()
{
    printf("--------------------------------------------------------------------------\n");
    printf("------------------Command Manual of CVFS ---------------------------------\n");
    printf("--------------------------------------------------------------------------\n");
    
    printf("man : It is used to display the specific manual page of command");
    printf("exit : It is used to terminate the shell of CVFS\n");
    printf("clear : It is used to clear the console of CVFS\n");
    printf("creat : It is used to create new regular file\n");
    printf("unlink : It is used to delete existing file\n");
    printf("stat : It is used to display statistical information about file\n");
    printf("ls : It is used to list all files of the directory\n");
    printf("write : It is used to write the data into the file\n");
    printf("read : It is used to read the data from the file\n");
    
    // Add more options here

    printf("--------------------------------------------------------------------------\n");
}

/////////////////////////////////////////////////////////////////
//
//  Function Name : ManPage
//  Description   : It is used to Display the manual page of the command
//  Input         : it accepts the command name
//  Output        : Displays the manual details of the command
//  Author        : Prem Choudhary
//  Date          : 11/08/2025
//
/////////////////////////////////////////////////////////////////

void ManPage(
                char * name     // Name of command
            )
{
    if(strcmp(name, "creat") == 0)
    {
        printf("Description :  This command is used to create a new regualr file on our file system\n");
        printf("Usage : creat file_name permissions \n");
        printf("File_name : The name of the file that you want to create \n");
        printf("Permissions : \n1 : read, \n2 : write, \n3 : read + write");
    }
    else if(strcmp(name, "exit") == 0)
    {
        printf("Description : This command is used to terminate the CVFS\n");
        printf("Usage : exit");
    }
    else if(strcmp(name, "unlink") == 0)
    {
        printf("Description :  This command is used to delete regular file from our file system \n");
        printf("Usage : unlink file_name \n");
        printf("File_name : The name of the file that you want to delete \n");
    }
    else if(strcmp(name, "stat") == 0)
    {
        printf("Description :  This command is used to display statistical information about the file \n");
        printf("Usage : stat file_name \n");
        printf("File_name : The name of the whose information you want to display\n");
    }
    else if(strcmp(name, "ls") == 0)
    {
        printf("Description :  This command is used to list all information about the filenames from the directory\n");
        printf("Usage : ls \n");
    }
    else if(strcmp(name, "write") == 0)
    {
        printf("Description :  This command is used to write data into the file\n");
        printf("Usage : write fd \n");
    }
    else if(strcmp(name, "read") == 0)
    {
        printf("Description :  This command is used to read data from the file\n");
        printf("Usage : read File_descriptor size \n");
        printf("File_descriptor : Its the value returned by create system call\n");
        printf("size : number of bytes that you want to read\n");
    }
    // Add more options here
    else 
    {
        printf("No Manual entry for %s\n",name);
    }
}
/////////////////////////////////////////////////////////////////
//
//  Function Name : IsFileExists
//  Description   : It is used to check whether the given file name is exist or not
//  Input         : it accepts the file name 
//  Output        : it returns the boolean value (True : if present and False : if not present)
//  Author        : Prem Choudhary
//  Date          : 11/08/2025
//
/////////////////////////////////////////////////////////////////

bool IsFileExists(
                    char * name     // Name of the file that we want to check
                )
{
    PINODE temp = head;
    bool bFlag = false;

    while(temp != NULL)
    {
        if((strcmp(name, temp->FileName) == 0) && (temp->FileType == REGULARFILE))
        {
            bFlag = true;
            break;
        }

        temp = temp->next;
    }

    return bFlag;
}



/////////////////////////////////////////////////////////////////
//
//  Function Name : CreateFile
//  Description   : It is used to create a new regular file
//  Input         : it accepts the file name and permission
//  Output        : it returns the file descriptor
//  Author        : Prem Choudhary
//  Date          : 11/08/2025
//
/////////////////////////////////////////////////////////////////

int CreateFile(
                char * name,        // Name of file
                int permission      // permission to create file
            )
{   
    int i = 0;
    PINODE temp = head;
    // Filters

    // If file name is missing
    if(name == NULL)
    {
        return ERR_INVALID_PARAMETER;
    }

    // If entered permission is invalid
    if(permission < 1 || permission > 3)
    {
        return ERR_INVALID_PARAMETER;
    }

    // Check whether empty Inode is there or not

    if(superobj.FreeInodes == 0)
    {
        return ERR_NO_INODES;
    }

    // Check whether file is already exist or not
    if(IsFileExists(name) == true)
    {
        return ERR_FILE_ALREADY_EXIST;
    }

    // Loop to search free inode

    while(temp != NULL)
    {
        if(temp->FileType == 0)
        {
            break;
        }
        temp = temp->next;
    }

    // Inode not found
    if(temp == NULL)
    {
        printf("Inode not found\n");
        return -1;
    }

    // Search first non null value from UFDT

    for(i = 0; i < MAXINODE ; i++)
    {
        if(uareaobj.UFDT[i] == NULL)
        {
            break;
        }
    }

    if(i == MAXINODE)
    {
        printf("Unable to create file as max opened file limit reached\n");
        return -1;
    }

    // Allocate memory for filetable
    uareaobj.UFDT[i] = (PFILETABLE)malloc(sizeof(FILETABLE));

    // Initialise members of filetable
    uareaobj.UFDT[i]->ReadOffset = 0;
    uareaobj.UFDT[i]->WriteOffset = 0;
    uareaobj.UFDT[i]->count = 1;
    uareaobj.UFDT[i]->mode = permission;

    // connect filetable with IIT
    uareaobj.UFDT[i]->ptrInode = temp;

    strcpy(uareaobj.UFDT[i]->ptrInode->FileName , name);
    uareaobj.UFDT[i]->ptrInode->FileSize = MAXFILESIZE;
    uareaobj.UFDT[i]->ptrInode->ActualFileSize = 0;
    uareaobj.UFDT[i]->ptrInode->FileType = REGULARFILE;
    uareaobj.UFDT[i]->ptrInode->ReferenceCount = 1;
    uareaobj.UFDT[i]->ptrInode->LinkCount = 1;
    uareaobj.UFDT[i]->ptrInode->Permission = permission;

    // Allocate memory for Buffer
    uareaobj.UFDT[i]->ptrInode->Buffer = (char *)malloc(sizeof(MAXFILESIZE));
    memset(uareaobj.UFDT[i]->ptrInode->Buffer, '\0', MAXFILESIZE);

    // free inodes decremented by 1 
    superobj.FreeInodes--;
    return i;

}

/////////////////////////////////////////////////////////////////
//
//  Function Name : UnlinkFile
//  Description   : It is used to delete a regular file
//  Input         : it accepts the file name 
//  Output        : it returns nothing
//  Author        : Prem Choudhary
//  Date          : 15/08/2025
//
/////////////////////////////////////////////////////////////////


int UnlinkFile(
                 char* name // Name of file
                )
{
    int i = 0;

    if(name == NULL)
    {
        return ERR_INVALID_PARAMETER;
    }

    if(IsFileExists(name) == false)
    {
        return ERR_FILE_NOT_EXITS;
    }

    for(i = 0; i < MAXINODE; i++)
    {
        if(uareaobj.UFDT[i] != NULL)
        {
            if(strcmp(uareaobj.UFDT[i]->ptrInode->FileName, name) == 0)
            {
                // Deallocate the memory of Buffer
                free(uareaobj.UFDT[i]->ptrInode->Buffer);

                // Reset all values of INODE
                uareaobj.UFDT[i]->ptrInode->FileSize = 0;
                uareaobj.UFDT[i]->ptrInode->ActualFileSize = 0;
                uareaobj.UFDT[i]->ptrInode->LinkCount = 0;
                uareaobj.UFDT[i]->ptrInode->Permission = 0;
                uareaobj.UFDT[i]->ptrInode->FileType = 0;
                uareaobj.UFDT[i]->ptrInode->ReferenceCount = 0;

                // Deallocate memory of file table
                free(uareaobj.UFDT[i]);

                // Set NULL to UFDT member
                uareaobj.UFDT[i] = NULL;

                // Increment the value of free inodes count
                superobj.FreeInodes++;

                break;

            } // End of if
        } // End of if
    } // End of for

    return EXECUTE_SUCCESS;
}

/////////////////////////////////////////////////////////////////
//
//  Function Name : ls_file
//  Description   : It is used to display the information about all files in the directory
//  Input         : nothing
//  Output        : nothing
//  Author        : Prem Choudhary
//  Date          : 15/08/2025
//
/////////////////////////////////////////////////////////////////

void ls_file()
{
    PINODE temp = head;

    while(temp != NULL)
    {
        if(temp->FileType != 0)
        {
            printf("%s\n", temp->FileName);
        }
        temp = temp->next;
    }
}

/////////////////////////////////////////////////////////////////
//
//  Function Name : stat_file
//  Description   : It is used to display the information about the given file
//  Input         : file_name
//  Output        : nothing
//  Author        : Prem Choudhary
//  Date          : 15/08/2025
//
/////////////////////////////////////////////////////////////////

// CVFS > stat demo.txt
int stat_file(
                char * name // Name of the file
                )
{
    PINODE temp = head;

    if(name == NULL)
    {
        return ERR_INVALID_PARAMETER;
    }

    if(IsFileExists(name) == false)
    {
        return ERR_FILE_NOT_EXITS;
    }

    while(temp != NULL)
    {
        if((strcmp(name , temp->FileName) == 0) && (temp->FileType != 0) )
        {
            printf("---------------Statistical Information of File------------------\n");
            printf("File name : %s\n",temp->FileName);
            printf("File size on disk : %d\n",temp->FileSize);
            printf("Actual file size : %d\n",temp->ActualFileSize);
            printf("Link Count : %d\n",temp->LinkCount);
            printf("File permission : ");
            if(temp->Permission == READ)
            {
                printf("Read\n");
            }
            else if(temp->Permission == WRITE)
            {
                printf("Write\n");
            }
            else if(temp->Permission == READ + WRITE)
            {
                printf("Read + WRITE\n");
            }
            printf("File type : ");
            if(temp->FileType == REGULARFILE)
            {
                printf("Regular file\n");
            }
            else if(temp->FileType == SPECIALFILE)
            {
                printf("Special file\n");
            }
            printf("----------------------------------------------------------------\n");
        }
        temp = temp->next;
    }
    

    return EXECUTE_SUCCESS;
}

/////////////////////////////////////////////////////////////////
//
//  Function Name : write_file
//  Description   : It is used to write the contents in to the file
//  Input         : file descriptor
//                  Address of buffer which contains data
//                  size of data that we want to write
//  Output        : number of bytes successfully written in the file
//  Author        : Prem Choudhary
//  Date          : 15/08/2025
//
/////////////////////////////////////////////////////////////////

// CVFS > write 3

int write_file(
                int fd,     // file descriptor of the file
                char *data, // data that we want to write
                int size    // size of the data that we want to write
            )
{
    char * offset = 0;
    printf("fd : %d\n",fd);
    printf("data that we want to write : %s\n",data);
    printf("Number of bytes that we want to write : %d\n",size);

    // Invalid value of fd
    if(fd < 0 || fd > MAXOPENEDFILES)
    {
        return ERR_INVALID_PARAMETER;
    }

    // File is not opened or created with the given fd
    if(uareaobj.UFDT[fd] == NULL)
    {
        return ERR_FILE_NOT_EXITS;
    }

    // if there is no permission to write the data into the file
    if(uareaobj.UFDT[fd]->ptrInode->Permission < WRITE)
    {
        return ERR_PERMISSION_DENIED;
    }

    // Unable to write as there is no suffucient space
    if(MAXFILESIZE - uareaobj.UFDT[fd]->WriteOffset < size)
    {
        return ERR_INSUFFICIENT_SPACE;
    }

    // calculate the offset in offset we are getting the base address from where we have to write
    // offset = uareaobj.UFDT[fd]->ptrInode->Buffer + uareaobj.UFDT[fd]->WriteOffset;

    // write the actual data
    strncpy(uareaobj.UFDT[fd]->ptrInode->Buffer + uareaobj.UFDT[fd]->WriteOffset, data, size);

    // update the offset 
    uareaobj.UFDT[fd]->WriteOffset = uareaobj.UFDT[fd]->WriteOffset + size;

    // upadate the actual file of size after writing the data
    uareaobj.UFDT[fd]->ptrInode->ActualFileSize = uareaobj.UFDT[fd]->ptrInode->ActualFileSize + size;


    return size;
}

/////////////////////////////////////////////////////////////////
//
//  Function Name : read_file
//  Description   : It is used to read the contents from the file
//  Input         : file descriptor
//                  Address of empty buffer 
//                  size of data that we want to read
//  Output        : number of bytes successfully read from the file
//  Author        : Prem Choudhary
//  Date          : 15/08/2025
//
/////////////////////////////////////////////////////////////////

// CVFS > read 3 10
int read_file(
                int fd ,     // File descriptor
                char *data,  // address of empty buffer
                int size     // number of bytes that we want to read
                )
{
    if(fd < 0 || fd > MAXOPENEDFILES)
    {
        return ERR_INVALID_PARAMETER;
    }

    if(data == NULL || size <= 0)
    {
        return ERR_INVALID_PARAMETER;
    }

    // File is not opened or created with the given fd
    if(uareaobj.UFDT[fd] == NULL)
    {
        return ERR_FILE_NOT_EXITS;
    }

    // if there is no permission to write the data into the file
    if(uareaobj.UFDT[fd]->ptrInode->Permission < READ)
    {
        return ERR_PERMISSION_DENIED;
    }

    // Unable to read as there is no suffucient space
    if(MAXFILESIZE - uareaobj.UFDT[fd]->ReadOffset < size)
    {
        return ERR_INSUFFICIENT_DATA;
    }

    strncpy(data, uareaobj.UFDT[fd]->ptrInode->Buffer + uareaobj.UFDT[fd]->ReadOffset, size);

    uareaobj.UFDT[fd]->ReadOffset = uareaobj.UFDT[fd]->ReadOffset + size;

    return size;
}

/////////////////////////////////////////////////////////////////
//
//  Entry point function of project (main)
// 
/////////////////////////////////////////////////////////////////

int main()
{
    char str[80] = {'\0'};
    int iCount = 0;
    int iRet = 0;
    char Command[5][80];
    char InputBuffer[MAXFILESIZE] = {'\0'};
    char *EmptyBuffer;

    StartAuxilaryDataInitialisation();

    cout<<"--------------------------------------------------------------------------\n";
    cout<<"-------------------------CVFS Started Successfully------------------------\n";
    cout<<"--------------------------------------------------------------------------\n";

    while(1)
    {

        fflush(stdin);
        strcpy(str,"");

        printf("\nCVFS > ");
        fgets(str, sizeof(str), stdin);

        iCount = sscanf(str, "%s %s %s %s", Command[0], Command[1], Command[2], Command[3]);
        fflush(stdin);

        if(iCount == 1)
        {
            // CVFS > exit

            if(stricmp(Command[0], "exit") == 0)
            {
                printf("Thank you for using CVFS\n");
                printf("Deallocating all resources...\n");

                break;
            }

                // CVFS > exit

            else if(strcmp(Command[0], "help") == 0)
            {
                DisplayHelp();
            }
                // CVFS > cls
            else if(strcmp(Command[0], "clear") == 0)
            {
                system("cls");
            }

            // CVFS > ls
            else if(strcmp(Command[0], "ls") == 0)
            {
                ls_file();
            }
            else
            {
                printf("Command not found\n");
                printf("Please refer or help option or use man command\n");
            } 

        } // End of if iCount == 1

        else if(iCount == 2)
        {   
            // CVFS > man creat

            if(strcmp(Command[0], "man") == 0)
            {
                ManPage(Command[1]);
            }
            // CVFS > unlink demo.txt
            else if(strcmp(Command[0], "unlink") == 0)
            {
                iRet = UnlinkFile(Command[1]);

                if(iRet == EXECUTE_SUCCESS)
                {
                    printf("Unlink operation is successfully performed\n");
                }
                else if(iRet == ERR_FILE_NOT_EXITS)
                {
                    printf("Error : Unable to do unlink activity as file is not present\n");
                }
                else if(iRet == ERR_INVALID_PARAMETER)
                {
                    printf("Error : Invalid parameters for the function\n");
                    printf("Please check man page for more details\n");
                }

                else 
                {
                    printf("%d bytes get sucessfully written in the file\n",iRet);
                }

                printf("data from is : %s\n",uareaobj.UFDT[0]->ptrInode->Buffer);
            }

            // CVFS > stat demo.txt
            else if(strcmp(Command[0], "stat") == 0)
            {
                iRet = stat_file(Command[1]);

                if(iRet == ERR_FILE_NOT_EXITS)
                {
                    printf("Error : Unable to do display statistics as file is not present\n");
                }
                else if(iRet == ERR_INVALID_PARAMETER)
                {
                    printf("Error : Invalid parameters for the function\n");
                    printf("Please check man page for more details\n");
                }

            }

            // CVFS > write 3
            else if(strcmp(Command[0], "write") == 0)
            {
                printf("Please enter the data that you want to write in the file\n");
                fgets(InputBuffer, MAXFILESIZE, stdin);

                iRet = write_file(atoi(Command[1]), InputBuffer, strlen(InputBuffer) - 1);

                if(iRet == ERR_INSUFFICIENT_SPACE)
                {
                    printf("Error : Insufficient space for data block of the file\n");
                }
                else if(iRet == ERR_PERMISSION_DENIED)
                {
                    printf("Error : Unable to write as there is no write permission\n");
                }
                else if(iRet == ERR_INVALID_PARAMETER)
                {
                    printf("Error : Invalid parameters for the function\n");
                    printf("Please check man page for more details\n");
                }
                else if(iRet == ERR_FILE_NOT_EXITS)
                {
                    printf("Error : FD is invalid\n");
                }

            }
            else
            {
                printf("Command not found\n");
                printf("Please refer or help option or use man command\n");
            } 

        } // End of if iCount == 2

        else if(iCount == 3)
        {
            // CVFS > creat Ganesh.txt 3
            if(strcmp(Command[0], "creat") == 0)
            {
                iRet = CreateFile(Command[1], atoi(Command[2]));

                if(iRet == ERR_INVALID_PARAMETER)
                {
                    printf("Error : Invalid parameters for the function\n");
                    printf("Please check man page for more details\n");
                }
                else if(iRet == ERR_NO_INODES)
                {
                    printf("Error : Unable to creat file as there is no Inodes");
                }
                else if(iRet == ERR_FILE_ALREADY_EXIST)
                {
                    printf("Error : Unable to create file as filename is already existing\n");
                }
                else
                {
                    printf("File is Successfully created with FD : %d\n",iRet);
                }
            }
            // CVFS > read 3 10
            else if(strcmp(Command[0] , "read") == 0)
            {
                EmptyBuffer = (char*)malloc(atoi(Command[2]) + 1);
                memset(EmptyBuffer, '\0', atoi(Command[2]) + 1);

                iRet = read_file(atoi(Command[1]), EmptyBuffer, atoi(Command[2]));

                if(iRet == ERR_INSUFFICIENT_DATA)
                {
                    printf("Error : Insufficient data for data block of the file\n");
                }
                else if(iRet == ERR_PERMISSION_DENIED)
                {
                    printf("Error : Unable to read as there is no write permission\n");
                }
                else if(iRet == ERR_INVALID_PARAMETER)
                {
                    printf("Error : Invalid parameters for the function\n");
                    printf("Please check man page for more details\n");
                }
                else if(iRet == ERR_FILE_NOT_EXITS)
                {
                    printf("Error : FD is invalid\n");
                }
                else
                {
                    printf("Read operation is successfull \n");
                    printf("data from file is : %s\n",EmptyBuffer);
                }

                free(EmptyBuffer);

            }

            else
            {
                printf("Command not found\n");
                printf("Please refer or help option or use man command\n");
            }

        } // End of if iCount == 3

        else if(iCount == 4)
        {

        } // End of if iCount == 4
        else
        {
            printf("Command not found\n");
            printf("Please refer or help option or use man command\n");
        } // End of invalid command part



    } // End of while(Custom shell)

    
    return 0;
    // End of main
}
