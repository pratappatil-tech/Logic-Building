//////////////////////////////////////////////////////////////////////////////////////////
//
//  Header File
//
//////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
//#include<unistd.h>
#include<string.h>

#include<iostream>
using namespace std;



//////////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point Function of project (main)
//
//////////////////////////////////////////////////////////////////////////////////////////

int main()               
{
    char str[80] = {'\0'};
    int iCount = 0;
    char Command[4][80];

    cout<<"--------------------------------------------------------------------------------------\n";
    cout<<"------------------------Marvellous CVFS Started Successfully--------------------------\n";
    cout<<"--------------------------------------------------------------------------------------\n";



    
       printf("\nMarvellous CVFS >");
       fgets(str,sizeof(str),stdin);

       iCount = sscanf(str,"%s %s %s %s", Command[0],Command[1],Command[2],Command[3]);

       printf("Number of tokens are : %d\n",iCount);

       printf("Token 1 is : %s\n",Command[0]);
       printf("Token 2 is : %s\n",Command[1]);
       printf("Token 3 is : %s\n",Command[2]);
       printf("Token 4 is : %s\n",Command[3]);



    

    return 0;
}   // End of main
