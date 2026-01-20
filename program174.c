// count space

#include<stdio.h>

int countspace(char *str)
{   
    int iCount = 0;
    
    while(*str != '\0')
    {   
        if(*str == ' ') 
        {
            
            iCount++;

        
        }
        
        
        str++;
    }
    return iCount;
}


int main()
{
    char Arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%[^\n]s",Arr);

    iRet = countspace(Arr);

    printf("no of space : %d\n",iRet);

    
   return 0;
}