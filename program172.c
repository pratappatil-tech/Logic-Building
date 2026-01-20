// count capital

#include<stdio.h>

void CountCapitalSmall(char *str)
{   
    int iCountCapital = 0,icountsmall = 0;
    
    while(*str != '\0')
    {   
        if((*str >= 'A') && (*str <= 'Z'))
        {
            
            iCountCapital++;

        
        }
        else  if((*str >= 'A') && (*str <= 'Z'))
        {
            icountsmall++;
        }
        
        str++;
    }
    printf("No of capital : %d\n",iCountCapital);
    printf("No of Small : %d\n",icountsmall);
    
}


int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^\n]s",Arr);

    CountCapitalSmall(Arr);

    
   return 0;
}