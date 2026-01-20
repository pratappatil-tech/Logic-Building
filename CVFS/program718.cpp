//////////////////////////////////////////////////////////////////////////////////////////
//
//  Header File
//
//////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
//#include<unistd.h>
#include<string.h>
#include<stdbool.h>

#include<iostream>
using namespace std;

//////////////////////////////////////////////////////////////////////////////////////////
//
//   User define Macros(#)
//
//////////////////////////////////////////////////////////////////////////////////////////

# define MaxFILESIZE 100

# define MAXINODE 5

# define READ 1
# define WRITE 2
# define EXECUTE 4

# define REGULARFILE 1
# define SPECIALFILE 2

# define START 0
# define CURRENT 1
# define END 2

//////////////////////////////////////////////////////////////////////////////////////////
//
//   User define Macros for error handling
//
//////////////////////////////////////////////////////////////////////////////////////////

# define ERR_INVALID_PARAMETER -1
# define ERR_NO_INODES -2
# define ERR_FILE_AREADY_EXIST -3;

//////////////////////////////////////////////////////////////////////////////////////////
//
//      Structure Name :
//      
//
//////////////////////////////////////////////////////////////////////////////////////////

struct BootBlock
{
    char information[100];
};

//////////////////////////////////////////////////////////////////////////////////////////
//
//      Structure Name :    SuperBlock
//      Description :       
//
//////////////////////////////////////////////////////////////////////////////////////////
struct SuperBlock
{
    int TotalInodes;
    int FreeInode;

};

//////////////////////////////////////////////////////////////////////////////////////////
//
//      Structure Name :    Inode
//      Description :       Holds Information about File 
//
//////////////////////////////////////////////////////////////////////////////////////////

typedef struct Inode
{
    char FileName[50];
    int InodeNumber;
    int FileSize;
    int ActualFileSize;
    int FileType;
    int ReferenceCount;
    int permission;
    int LinkCount;
    char *Buffer;
    struct Inode *next;

}INODE, *PINODE, **PPINODE;

//////////////////////////////////////////////////////////////////////////////////////////
//
//      Structure Name :    FileTable
//      Description :       Holds Information about Open File 
//
//////////////////////////////////////////////////////////////////////////////////////////

typedef struct FileTable
{
    int ReadOffset;
    int WriteOffset;
    int Count;
    int Mode;
    PINODE ptrinode;
}FILETABLE, *PFILETABLE;

//////////////////////////////////////////////////////////////////////////////////////////
//
//      Structure Name :    UAREA
//      Description :       Holds Information about the process
//
//////////////////////////////////////////////////////////////////////////////////////////

struct UAREA
{
    char ProcessName[50];
    PFILETABLE UFDT[MAXINODE];         //array of file table

};

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Global variable or objects used in project 
//
//////////////////////////////////////////////////////////////////////////////////////////

SuperBlock Superobj;
PINODE Head = NULL;
UAREA uareaobj;
BootBlock bootbobj;

//////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name :     InitializeUAREA
//      Description :       It is used to create link list of Inode
//      Author :
//      Date :
//
//////////////////////////////////////////////////////////////////////////////////////////

void InitialiseUAREA()
{
    strcpy(uareaobj.ProcessName, "Myexe");
    int i = 1;

    while(i < MAXINODE)
    {
        uareaobj.UFDT[i] = NULL;
        i++;
    }

    cout<<"Marvellous CVFS : UREA initialise"<<"\n";
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name :     InitializeSuperblock
//      Description :       It is used to initialize yhe contants of super block
//      Author :
//      Date :
//
//////////////////////////////////////////////////////////////////////////////////////////

void InitialiseSuperblock()
{
    Superobj.TotalInodes = MAXINODE;
    Superobj.FreeInode = MAXINODE;

    cout<<"Marvellous CVFS : Super block initialise successfully"<<"\n";
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name :     CreateDILB
//      Description :       It is used to create link list of Inode
//      Author :
//      Date :
//
//////////////////////////////////////////////////////////////////////////////////////////

void CreateDILB()
{
    int i = 1;
    PINODE newn = NULL;
    PINODE temp = Head;

    while(i <= MAXINODE)
    {
        newn = new INODE;
        newn->InodeNumber = i;
        newn->FileSize = 0;
        newn->ActualFileSize = 0;
        newn->LinkCount = 0;
        newn->permission = 0;
        newn->Buffer = NULL;
        newn->next = NULL;

        if(temp == NULL)
        {
            Head = newn;
            temp = Head;
        }
        else
        {
            temp->next = newn;
            temp = temp->next;
        }

        i++;

    }
    cout<<"Marvellous CVFS : DILB created successfully"<<"\n";
}


//////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name :     StartAuxilaryDataInitialisation
//      Description :       It is used to initialize yhe contants of super block
//      Author :
//      Date :
//
//////////////////////////////////////////////////////////////////////////////////////////

void StartAuxilaryDataInitialisation()
{
    strcpy(bootbobj.information ," Boot process of operating system is done");
    
    cout<<bootbobj.information<<"\n";

    InitialiseSuperblock();

    CreateDILB();

    InitialiseUAREA();

    cout<<"Marvellous CVFS : Auxilart data initialise successfully"<<"\n";
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name :     DisplayHelp
//      Description :       It is used to display the information about command
//      Author :
//      Date :
//
//////////////////////////////////////////////////////////////////////////////////////////

void DisplayHelp()
{
    printf("--------------------------------------------------------------------------------------\n");
    printf("--------------------------- Command Manual of MArvellous CVFS ------------------------\n");
    printf("--------------------------------------------------------------------------------------\n");

    printf("exit : It is used to terminate the shell of Marvellous CVFS\n");
    printf("clear : It is used to clear the console of Marvellous CVFS\n");
    //Add more option here
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name :     DisplayHelp
//      Description :       It is used to display the information about command
//      Input :             It accept the command name
//      output :            Display the manual detail of the command
//      Author :            Pratap Sanjay Patil
//      Date :              11/08/2025
//
//////////////////////////////////////////////////////////////////////////////////////////

void ManPage(
                char *name      // Name of Command
            )
{
    if(stricmp(name,"creat") == 0)
    {
        printf("Description : This command is use to create new regular file\n");
        printf("Usage : creat File_Name Permission\n");
        printf("File_Name : The Name of File that you want to create\n");
        printf("Permission : \n 1 : Read\n2 : Write\n3 : Read and Wrute");

    }
    else if(stricmp(name,"exit") == 0)
    {
        printf("Description : used to exit\n");
        printf("Usage : exit\n");

    }
    else
    {
        printf("No Mannual Entry for %s\n",name);
    }
    
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name :     CreateFile
//      Description :       It is used create new regular file
//      Input :             It accept the file name and permission
//      output :            Display the manual detail of the command
//      Author :            Pratap Sanjay Patil
//      Date :              11/08/2025
//
//////////////////////////////////////////////////////////////////////////////////////////

int CreateFile(
                char *name,         // Name of the file
                int permission      // Permission to create file
            )
{
    PINODE temp = Head;
    int i = 0;

    // filter
    // if file name is missing
    if(name == NULL)
    {
        return ERR_INVALID_PARAMETER;
    }

    // if entered permission is invalid
    if(permission < 1 || permission > 3)
    {
        return ERR_INVALID_PARAMETER;
    }

    // check
    if(Superobj.FreeInode == 0)
    {
        return ERR_NO_INODES;
    }

    // check whether file is already exist
    if(IsFileExist(name) == true)
    {
        return ERR_FILE_AREADY_EXIST;
    }


    // loop to search free Inode
    while(temp != NULL)
    {
        if(temp->FileType == 0)
        {
            break;
        }
        temp = temp->next;

        // Inode not found
        if(temp == NULL)
        {
            printf("Inode not found\n");
            return -1;
        }

        // Search first non NULL value from UFDT
        for(i = 0; i < MAXINODE; i++)
        {
            if(uareaobj.UFDT[i] != NULL)
            {
                break;
            }
        }

        if( i == 1)
        {

        }

        strcpy(uareaobj.UFDT[i]->ptrinode->FileName,name);
        uareaobj.UFDT[i]->ptrinode->FileSize = MaxFILESIZE;
    }
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name :     IsFileExixts
//      Description :       It is used check whether the given file name is exixt or not
//      Input :             It accept the file name
//      output :            It return boolean value
//      Author :            Pratap Sanjay Patil
//      Date :              11/08/2025
//
//////////////////////////////////////////////////////////////////////////////////////////

bool IsFileExist(
                    char *name  // Name of file that we want to check
                )
{
    PINODE temp = Head;
    bool bFlag = false;

    while(temp != NULL)
    {
        if((stricmp(name,temp->FileName) == 0) && (temp->FileType == REGULARFILE))
        {
            bFlag = true;
            break;
        }

        temp = temp->next;
    }

    return bFlag;
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point Function of project (main)
//
//////////////////////////////////////////////////////////////////////////////////////////

int main()               
{
    char str[80] = {'\0'};
    int iCount = 0;
    int iRet = 0;
    char Command[5][80];
    StartAuxilaryDataInitialisation();

    cout<<"--------------------------------------------------------------------------------------\n";
    cout<<"------------------------Marvellous CVFS Started Successfully--------------------------\n";
    cout<<"--------------------------------------------------------------------------------------\n";


    while(1)
    {
        fflush(stdin);

       printf("\nMarvellous CVFS >");
       fgets(str,sizeof(str),stdin);

       iCount = sscanf(str,"%s %s %s %s",Command[0],Command[1],Command[2],Command[3]);
       
       if(iCount == 1)
        {
            // Marvellous CVFS > exit
            if(stricmp(Command[0], "exit") == 0)
            {
                printf("Thank for using our CVFS\n");
                printf("Deallocating all the resourse\n");

                break;
            }
            // Marvellous CVFS > help
            else if(stricmp(Command[0],"help") == 0)
            {
                DisplayHelp();
            }
            // Marvellous CVFS > clear
            else if(stricmp(Command[0],"clear") == 0)
            {
                system("cls");
            }
        }   // End of if iCount == 1
        else if(iCount == 2)
        {
            if(stricmp(Command[0],"man") == 0)
            {
                ManPage(Command[1]);
            }

        }   // End of if iCount == 2
        else if(iCount == 3)
        {   // marvellous CVFS > creat Ganesh.txt 3
            if(stricmp(Command[0],"creat") == 0)
            {
                iRet = CreateFile(Command[1],atoi(Command[2]));

                if(iRet == ERR_INVALID_PARAMETER)
                {
                    printf("Error : Invalid Parameter for the function\n");
                    printf("please check man page\n");
                }
                else if(iRet == ERR_NO_INODES)
                {
                    printf("Error : Unable to create file as there is no Inode\n");
                }
                else if(iRet == ERR_FILE_AREADY_EXIST)
                {
                    printf("\tError : Unable to create file as file is already empty\n");
                }
                else
                {
                    printf("File is Successfully created\n");
                }
            }
        }   // End of if iCount == 3
        else if(iCount == 4)
        {

        }   // End of if iCount == 4
        else
        {
            printf("Command not found...\n");
            printf("Please refer Help option or Man command\n");
        }   // End of invalid Command
    }   // End of while ( custom shell )

    

    return 0;
}   // End of main
