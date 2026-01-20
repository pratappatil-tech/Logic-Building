///////////////////////////////////////////////////////////////////////
//
//  Header files inclusion
//
///////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>
// #include<unistd.h>
#include <string.h>
#include <stdbool.h>

#include <iostream>

using namespace std;

///////////////////////////////////////////////////////////////////////
//
//  User defined Macros
//
///////////////////////////////////////////////////////////////////////
// Max file size
#define MAXFILESIZE 100

// max no of file that we can open
#define MAXOPENEDFILE 20

// max no of file that can we creat
#define MAXINODE 5

#define READ 1
#define WRITE 2
#define EXECUTE 4

#define REGULARFILE 1
#define SPECIALFILE 2

#define START 0
#define CURRENT 1
#define END 2

#define EXICUTE_SUCCESS 0

///////////////////////////////////////////////////////////////////////
//
//  User defined Macros for error handling
//
///////////////////////////////////////////////////////////////////////

#define ERR_INVALID_PARAMETER -1
#define ERR_NO_INODES -2
#define ERR_FILE_ALREADY_EXIST -3
#define ERR_FILE_NOT_EXIST -4
# define ERR_PERMISSION_DENYED -5
# define ERR_INSUFFICIENT_SPACE -6
# define ERR_INSUFFICIENT_DATA -7

///////////////////////////////////////////////////////////////////////
//
//  Structure Name :    BootBlock
//  Description :       Holds information to boot the operating system
//
///////////////////////////////////////////////////////////////////////

struct BootBlock
{
    char Information[100];
};

///////////////////////////////////////////////////////////////////////
//
//  Structure Name :    SuperBlock
//  Description :       Holds information about the file system
//
///////////////////////////////////////////////////////////////////////

struct SuperBlock
{
    int TotalInodes;
    int FreeInodes;
};

///////////////////////////////////////////////////////////////////////
//
//  Structure Name :    Inode
//  Description :       Holds information about the file
//
///////////////////////////////////////////////////////////////////////

typedef struct Inode
{
    char FileName[50];
    int InodeNumber;
    int FileSize;
    int ActualFileSize;
    int FileType;
    int ReferenceCount;
    int LinkCount;
    int Permission;
    char *Buffer;
    struct Inode *next;
} INODE, *PINODE, **PPINODE;

///////////////////////////////////////////////////////////////////////
//
//  Structure Name :    FileTable
//  Description :       Holds information about the opened file
//
///////////////////////////////////////////////////////////////////////

typedef struct FileTable
{
    int ReadOffset;
    int WriteOffset;
    int Count;
    int Mode;
    PINODE ptrinode;
} FILETABLE, *PFILETABLE;

///////////////////////////////////////////////////////////////////////
//
//  Structure Name :    UAREA
//  Description :       Holds information about the process
//
///////////////////////////////////////////////////////////////////////

struct UAREA
{
    char ProcessName[50];
    PFILETABLE UFDT[MAXOPENEDFILE];
};

///////////////////////////////////////////////////////////////////////
//
//  Global variables or objects used in the project
//
///////////////////////////////////////////////////////////////////////

BootBlock bootobj;
SuperBlock superobj;
PINODE head = NULL;
UAREA uareaobj;

///////////////////////////////////////////////////////////////////////
//
//  Function Name :     InitialiseUAREA
//  Description :       It is used to intialise the contents UAREA
//  Author :            Piyush Manohar Khairnar
//  Date :              10/08/2025
//
///////////////////////////////////////////////////////////////////////

void InitialiseUAREA()
{
    strcpy(uareaobj.ProcessName, "Myexe");

    int i = 0;

    while (i < MAXINODE)
    {
        uareaobj.UFDT[i] = NULL;
        i++;
    }
    cout << "Marvellous CVFS : UAREA initialised succesfully\n";
}

///////////////////////////////////////////////////////////////////////
//
//  Function Name :     InitialiseSuperblock
//  Description :       It is used to intialise the contents of super block
//  Author :            Piyush Manohar Khairnar
//  Date :              10/08/2025
//
///////////////////////////////////////////////////////////////////////

void InitialiseSuperblock()
{
    superobj.TotalInodes = MAXINODE;
    superobj.FreeInodes = MAXINODE;

    cout << "Marvellous CVFS : Superblock initialised succesfully\n";
}

///////////////////////////////////////////////////////////////////////
//
//  Function Name :     CreateDILB
//  Description :       It is used to create Linked List of Inodes
//  Author :            Piyush Manohar Khairnar
//  Date :              10/08/2025
//
///////////////////////////////////////////////////////////////////////

void CreateDILB()
{
    int i = 1;
    PINODE newn = NULL;
    PINODE temp = head;

    while (i <= MAXINODE)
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

        if (temp == NULL)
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

    cout << "Marvellous CVFS : DILB created succesfully\n";
}

///////////////////////////////////////////////////////////////////////
//
//  Function Name :     StartAuxilaryDataInitialisation
//  Description :       It is used to intialise the Auxilary data
//  Author :            Piyush Manohar Khairnar
//  Date :              10/08/2025
//
///////////////////////////////////////////////////////////////////////

void StartAuxilaryDataInitialisation()
{

    strcpy(bootobj.Information, "Boot process of Opertaing System done");

    cout << bootobj.Information << "\n";

    InitialiseSuperblock();

    CreateDILB();

    InitialiseUAREA();

    cout << "Marvellous CVFS : Auxilary data initalised succesfully\n";
}

///////////////////////////////////////////////////////////////////////
//
//  Function Name :     DisplayHelp
//  Description :       It is used to Display the information about commands
//  Author :            Piyush Manohar Khairnar
//  Date :              11/08/2025
//
///////////////////////////////////////////////////////////////////////

void DisplayHelp()
{
    printf("---------------------------------------------------------\n");
    printf("----------- Command Manual of Marvellous CVFS -----------\n");
    printf("---------------------------------------------------------\n");

    printf("man : It is used to display specific command\n");
    printf("exit : It is used to terminate the shell of Marvellous CVFS\n");
    printf("clear : It is used to clear the console of Marvellous CVFS\n");
    printf("creat : It is used to create file in Marvellous CVFS\n");
    printf("unlink : It is used to delete file in Marvellous CVFS\n");
    printf("ls : it is used to list out all the files from directory\n");
    printf("stat : display statistical information\n");
    printf("write : this command is used to write data into file\n");
    printf("Read : it is wsed to read data from the file\n");

    // Add more options here

    printf("---------------------------------------------------------\n");
}

///////////////////////////////////////////////////////////////////////
//
//  Function Name :     ManPage
//  Description :       It is used to Display the manual page of the command
//  Input :             It accepts the command name
//  Output :            Displays the manual details of the command
//  Author :            Piyush Manohar Khairnar
//  Date :              11/08/2025
//
///////////////////////////////////////////////////////////////////////

void ManPage(
    char *name // Name of command
)
{
    if (strcmp(name, "creat") == 0)
    {
        printf("Description : This command is used to create new regular file on our file system\n");

        printf("Usage : creat File_name Permissions\n");
        printf("File_name : The name of file that you want to create\n");
        printf("Permissions : \n1 : Read \n2 : Write \n3 : Read + Write\n");
    }
    else if (strcmp(name, "exit") == 0)
    {
        printf("Description : This command is used to terminate the Marvellous CVFS\n");

        printf("Usage : exit\n");
    }
    else if (strcmp(name, "unlink") == 0)
    {
        printf("Description : This command is used to delete  regular file on our file system\n");

        printf("Usage : unlink File_name\n");
        printf("File_name : The name of file that you want to delete\n");
        
    }
    else if (strcmp(name, "stat") == 0)
    {
        printf("Description : This command is used to display statistical data\n");

        printf("Usage : stat File_name\n");
        printf("File_name : The name of file whoes information tou want to dispaly\n");
        
    }
    else if (strcmp(name, "ls") == 0)
    {
        printf("Description : This command is used to display all file data\n");

        printf("Usage : ls\n");
    
        
    }
    else if (strcmp(name, "read") == 0)
    {
        printf("Description : This command is used to read the data\n");

        printf("Usage : read  File_Descriptor Size\n");
        
    }
    // Add more options here
    else
    {
        printf("No manual entry for %s\n", name);
    }
}

///////////////////////////////////////////////////////////////////////
//
//  Function Name :     IsFileExists
//  Description :       It is used to check whether the given file name is exist or not
//  Input :             It accepts the file name
//  Output :            It returns boolean value (True : if present False : if not present)
//  Author :            Piyush Manohar Khairnar
//  Date :              11/08/2025
//
///////////////////////////////////////////////////////////////////////

bool IsFileExists(
    char *name // Name of file that we want to check
)
{
    PINODE temp = head;
    bool bFlag = false;

    while (temp != NULL)
    {
        if ((strcmp(name, temp->FileName) == 0) && (temp->FileType == REGULARFILE))
        {
            bFlag = true;
            break;
        }

        temp = temp->next;
    }

    return bFlag;
}

///////////////////////////////////////////////////////////////////////
//
//  Function Name :     CreateFile
//  Description :       It is used to create a new regular file
//  Input :             It accepts the file name and permission
//  Output :            It returns the file descriptor
//  Author :            Piyush Manohar Khairnar
//  Date :              11/08/2025
//
///////////////////////////////////////////////////////////////////////

int CreateFile(
    char *name,    // Name of file
    int permission // Permission to create file
)
{
    PINODE temp = head;
    int i = 0;

    printf("Currenu Inode : %d\n", superobj.FreeInodes);
    // Filters

    // If file name is missing
    if (name == NULL)
    {
        return ERR_INVALID_PARAMETER;
    }

    // If entered permission is invalid
    if (permission < 1 || permission > 3)
    {
        return ERR_INVALID_PARAMETER;
    }

    // Check whether empty inode is there or not
    if (superobj.FreeInodes == 0)
    {
        return ERR_NO_INODES;
    }

    // Check whether file is already exist or not
    if (IsFileExists(name) == true)
    {
        return ERR_FILE_ALREADY_EXIST;
    }

    // Loop to search free Inode
    while (temp != NULL)
    {
        if (temp->FileType == 0)
        {
            break;
        }
        temp = temp->next;
    }

    // Inode not found
    if (temp == NULL)
    {
        printf("Inode not found\n");
        return ERR_NO_INODES;
    }

    // Search first non NULL value from UFDT
    for (i = 0; i < MAXINODE; i++)
    {
        if (uareaobj.UFDT[i] == NULL)
        {
            break;
        }
    }

    if (i == MAXINODE)
    {
        printf("Unable to create file as MAX OPENED FILE LIMIT REACHED\n");
        return -1;
    }

    // Allocate ememory for file table
    uareaobj.UFDT[i] = (PFILETABLE)malloc(sizeof(FILETABLE));

    // Initailise elements of File table
    uareaobj.UFDT[i]->ReadOffset = 0;
    uareaobj.UFDT[i]->WriteOffset = 0;
    uareaobj.UFDT[i]->Count = 1;
    uareaobj.UFDT[i]->Mode = permission;

    // Connect file table with IIT
    uareaobj.UFDT[i]->ptrinode = temp;

    strcpy(uareaobj.UFDT[i]->ptrinode->FileName, name);
    uareaobj.UFDT[i]->ptrinode->FileSize = MAXFILESIZE;
    uareaobj.UFDT[i]->ptrinode->ActualFileSize = 0;
    uareaobj.UFDT[i]->ptrinode->FileType = REGULARFILE;
    uareaobj.UFDT[i]->ptrinode->ReferenceCount = 1;
    uareaobj.UFDT[i]->ptrinode->LinkCount = 1;
    uareaobj.UFDT[i]->ptrinode->Permission = permission;

    // Allocate memory for Buffer

    uareaobj.UFDT[i]->ptrinode->Buffer = (char *)malloc(MAXFILESIZE);

    superobj.FreeInodes--;

    return i;
}

///////////////////////////////////////////////////////////////////////
//
//  Function Name :     UnLinkFile
//  Description :       It is used to create a new regular file
//  Input :             It accepts the file name and permission
//  Output :            It returns the file descriptor
//  Author :            Piyush Manohar Khairnar
//  Date :              11/08/2025
//
///////////////////////////////////////////////////////////////////////

int UnLinkFile(
    char *name)
{
    int i = 0;

    if (name == NULL)
    {
        return ERR_INVALID_PARAMETER;
    }

    if (IsFileExists(name) == false)
    {
        return ERR_FILE_NOT_EXIST;
    }

    for (i = 0; i < MAXINODE; i++)
    {
        if (uareaobj.UFDT[i] != NULL)
        {
            if ((uareaobj.UFDT[i]->ptrinode->FileName, name) == 0)
            {
                // Deallocate the memory ofd buffer
                free(uareaobj.UFDT[i]->ptrinode->Buffer);

                uareaobj.UFDT[i]->ptrinode->FileSize = 0;
                uareaobj.UFDT[i]->ptrinode->ActualFileSize = 0;
                uareaobj.UFDT[i]->ptrinode->LinkCount = 0;
                uareaobj.UFDT[i]->ptrinode->Permission = 0;
                uareaobj.UFDT[i]->ptrinode->FileType = 0;
                uareaobj.UFDT[i]->ptrinode->ReferenceCount = 0;

                // deallocate mempry of file table
                free(uareaobj.UFDT[i]);

                //
                uareaobj.UFDT[i] = NULL;

                superobj.FreeInodes++;

                break;
            }   //End of if
        }   // End of if
    }   // End of for

    return EXICUTE_SUCCESS;
}

///////////////////////////////////////////////////////////////////////
//
//  Function Name :     ls_file
//  Description :       It is used to display the information about all file directory
//  Input :             Nothing
//  Output :            It returns the file descriptor
//  Author :            Piyush Manohar Khairnar
//  Date :              11/08/2025
//
///////////////////////////////////////////////////////////////////////

void ls_file()
{
    PINODE temp = head;

    while (temp != NULL)
    {
        if(temp->FileType != 0)
        {
            printf("%s");
        }
    }
    
}

///////////////////////////////////////////////////////////////////////
//
//  Function Name :     stat_file
//  Description :       It is used to display the information about the given file directory
//  Input :             file name
//  Output :            nothing
//  Author :            Pratap sanjay patil
//  Date :              15/08/2025
//
///////////////////////////////////////////////////////////////////////

int Stat_File(
                char *name
            )
{
    PINODE temp = head;

    if (name == NULL)
    {
        return ERR_INVALID_PARAMETER;
    }

    if (IsFileExists(name) == false)
    {
        return ERR_FILE_NOT_EXIST;
    }

    while(temp != NULL)
    {
        if((stricmp(name,temp->FileName) == 0) && (temp->FileType != 0))
        {
            printf("------------------Statistical Information of file--------------------------\n");

            printf("File Name : %s\n",temp->FileName);
            printf("File Size on Disk : %d\n",temp->FileSize);
            printf("Actual File Size : %d\n",temp->ActualFileSize);
            printf("Link Count : %d\n",temp->LinkCount);

            printf("File type : \n");
            if(temp->FileType == REGULARFILE)
            {
                printf("Regular file\n");
            }

            printf("----------------------------------------------------------------------------\n");
        }

        temp = temp->next;
    }

    return EXICUTE_SUCCESS;
}

///////////////////////////////////////////////////////////////////////
//
//  Function Name :     write_file
//  Description :       It is used to write content in file
//  Input :             file descriptor
//                      Address of _At_buffer
//                      size of data
//  Output :            nothing
//  Author :            Pratap sanjay patil
//  Date :              15/08/2025
//
///////////////////////////////////////////////////////////////////////

// Marvellous > write 3

int Writw_File(
                int fd,             // file descriptor
                char *data,         // data we want to wrire
                int iSize           // size of data 
            )
{
    unsigned long int offset = 0;

    printf("File descriptor : %d\n",fd);
    printf("Data that we want to write : %s\n",data);
    printf("Number of byte that we want to write : %d\n",iSize);

    // invalid value of fd
    if(fd<0 || fd > MAXOPENEDFILE)
    {
        return ERR_INVALID_PARAMETER;
    }

    // file is not open or created with given fd
    if(uareaobj.UFDT[fd] == NULL)
    {
        return ERR_FILE_NOT_EXIST;
    }

    // if there is no permission to writw thw data
    if(uareaobj.UFDT[fd]->ptrinode->Permission >= WRITE)
    {
        return ERR_PERMISSION_DENYED;
    }
    // unable to write as there is no sufficient space
    if((MAXFILESIZE- uareaobj.UFDT[fd]->WriteOffset) < iSize)
    {
        return ERR_INSUFFICIENT_SPACE;
    }


    strncpy(uareaobj.UFDT[fd]->ptrinode->Buffer + uareaobj.UFDT[fd]->WriteOffset,data,iSize);

    uareaobj.UFDT[fd]->WriteOffset = uareaobj.UFDT[fd]->WriteOffset + iSize;

    // upadate the actual file size
    uareaobj.UFDT[fd]->ptrinode->ActualFileSize = uareaobj.UFDT[fd]->ptrinode->ActualFileSize + iSize;
    
    return iSize;
}

///////////////////////////////////////////////////////////////////////
//
//  Function Name :     read_file
//  Description :       It is used to read content in file
//  Input :             file descriptor
//                      Address of emptybuffer
//                      size of data
//  Output :            successfully read from th file
//  Author :            Pratap sanjay patil
//  Date :              15/08/2025
//
///////////////////////////////////////////////////////////////////////

//Marvellous CVFS > read 3 10

int Read_File(  int fd,
                char *data,
                int size
            )
{
    if(fd<0 || fd > MAXOPENEDFILE)
    {
        return ERR_INVALID_PARAMETER;
    }

    if(data == NULL || size <= 0)
    {
        return ERR_INVALID_PARAMETER;
    }
    // file is not open or created with given fd
    if(uareaobj.UFDT[fd] == NULL)
    {
        return ERR_FILE_NOT_EXIST;
    }

    // if there is no permission to writw thw data
    if(uareaobj.UFDT[fd]->ptrinode->Permission < READ)
    {
        return ERR_PERMISSION_DENYED;
    }

    // unable to read as there is no sufficient data
    if((MAXFILESIZE- uareaobj.UFDT[fd]->ReadOffset) < size)
    {
        return ERR_INSUFFICIENT_DATA;
    }

    strncpy(data, uareaobj.UFDT[fd]->ptrinode->Buffer + uareaobj.UFDT[fd]->ReadOffset, size);

    uareaobj.UFDT[fd]->ReadOffset = uareaobj.UFDT[fd]->ReadOffset + size;

}

///////////////////////////////////////////////////////////////////////
//
//  Entry point function of project (main)
//
///////////////////////////////////////////////////////////////////////

int main()
{
    char str[80] = {'\0'};
    int iCount = 0;
    int iRet = 0;
    char Command[5][80];
    char InputBuffer[MAXFILESIZE] = {'\0'};
    char *EmptyBuffer = NULL;

    StartAuxilaryDataInitialisation();

    cout << "---------------------------------------------------------\n";
    cout << "--------- Marvellous CVFS Started Succesfully ------------\n";
    cout << "----------------------------------------------------------\n";

    while (1)
    {
        fflush(stdin);

        strcpy(str, "");

        printf("\nMarvellous CVFS > ");
        fgets(str, sizeof(str), stdin);

        iCount = sscanf(str, "%s %s %s %s", Command[0], Command[1], Command[2], Command[3]);

        fflush(stdin);

        if (iCount == 1)
        {
            // Marvellous CVFS > exit

            if (strcmp(Command[0], "exit") == 0)
            {
                printf("Thank you for using Marvellous CVFS\n");
                printf("Deallocating all resources...\n");

                break;
            }

            // Marvellous CVFS > help

            else if (strcmp(Command[0], "help") == 0)
            {
                DisplayHelp();
            }

            // Marvellous CVFS > clear

            else if (strcmp(Command[0], "clear") == 0)
            {
                system("cls");
            }
            else if(strcmp(Command[0], "ls") == 0)
            {
                system("dir");
            }
            else
            {
                printf("Coomand not found...\n");
                printf("Please refer Help option or use man command\n");
            }
        } // End of if iCount == 1

        else if (iCount == 2)
        {
            // Marvellous CVFS > man creat

            if (strcmp(Command[0], "man") == 0)
            {
                ManPage(Command[1]);
            }
            else if (stricmp(Command[0], "unlink") == 0)
            {
                iRet = UnLinkFile(Command[1]);

                if (iRet == EXICUTE_SUCCESS)
                {
                    printf("unlink operation Successfully \n");
                }
                else if (iRet == ERR_FILE_NOT_EXIST)
                {
                    printf("File not exist\n");
                }
                else if (iRet == ERR_INVALID_PARAMETER)
                {
                    printf("Error : Invalid parameters for the function\n");
                    printf("Please check Man page for more details\n");
                }
            }
            else if (stricmp(Command[0], "stat") == 0)
            {
                iRet = Stat_File(Command[1]);

                if (iRet == ERR_FILE_NOT_EXIST)
                {
                    printf("ERROR : File not exist\n");
                }
                else if (iRet == ERR_INVALID_PARAMETER)
                {
                    printf("Error : Invalid parameters for the function\n");
                    printf("Please check Man page for more details\n");
                }
            }
            // Marvellous CVFS > wrire 3
            else if (stricmp(Command[0], "write") == 0)
            {
                printf("Enter the data that you want to write\n");
                fgets(InputBuffer,MAXFILESIZE,stdin);

                iRet = Writw_File(atoi(Command[1]),InputBuffer,strlen(InputBuffer));
                
                if(iRet ==ERR_INSUFFICIENT_SPACE)
                {    
                    printf("Error : Insufficent space in the data block\n");
                }
                else if(iRet == ERR_PERMISSION_DENYED)
                {
                    printf("permission deny\n");
                }
                else if(iRet == ERR_INVALID_PARAMETER)
                {
                    printf("invalid parameter\n");
                }
                else if(ERR_FILE_NOT_EXIST)
                {
                    printf("file not exit\n");
                }
            }
            else
            {
                printf("Coomand not found...\n");
                printf("Please refer Help option or use man command\n");
            }

        } // End of if iCount == 2

        else if (iCount == 3)
        {
            // Marvellous CVFS > creat Ganesh.txt 3

            if (strcmp(Command[0], "creat") == 0)
            {
                iRet = CreateFile(Command[1], atoi(Command[2]));

                if (iRet == ERR_INVALID_PARAMETER)
                {
                    printf("Error : Invalid parameters for the function\n");
                    printf("Please check Man page for more details\n");
                }
                else if (iRet == ERR_NO_INODES)
                {
                    printf("Error : Unable to create file as there is no Inodes\n");
                }
                else if (iRet == ERR_FILE_ALREADY_EXIST)
                {
                    printf("Error : Unable to create file as file is already existing\n");
                }
                else
                {
                    printf("File is succesfully created with FD : %d\n", iRet);
                }
            }

            // Marvellous CVFS > read 3 10
            if (strcmp(Command[0], "read") == 0)
            {
                EmptyBuffer = (char *)malloc(sizeof(atoi(Command[2])));

                iRet = Read_File(atoi(Command[1]), EmptyBuffer, atoi(Command[2]));

                if(iRet ==ERR_INSUFFICIENT_DATA)
                {    
                    printf("Error : Insufficent data in the data block\n");
                }
                else if(iRet == ERR_PERMISSION_DENYED)
                {
                    printf("permission deny unable to read\n");
                }
                else if(iRet == ERR_INVALID_PARAMETER)
                {
                    printf("invalid parameter\n");
                }
                else if(ERR_FILE_NOT_EXIST)
                {
                    printf("file not exit\n");
                }
                else
                {
                    printf("read operation is successful\n");
                    printf("data is : %s\n",EmptyBuffer);

                    free(EmptyBuffer);
                }
            }

        } // End of if iCount == 3

        else if (iCount == 4)
        {

        } // End of if iCount == 4

        else
        {
            printf("Coomand not found...\n");
            printf("Please refer Help option or use man command\n");
        } // End of invalid command part

    } // End of while (Custom Shell)

    return 0;
} // End of main