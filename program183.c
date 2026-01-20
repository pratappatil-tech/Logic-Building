
#include<stdio.h>


int main()
{
    char Arr[50] = {'\0'};
    char cValue = '\0';

    

    printf("Enter string : \n");
    scanf("%[^\n]s",Arr);

    printf("Enter character : \n");     // problem
    scanf("%c",Arr);

    

    
   return 0;
}