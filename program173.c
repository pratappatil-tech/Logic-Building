// count capital

#include<stdio.h>

void CountCapitalSmall(char *str)
{   
    int iCountCapital = 0,icountsmall = 0,icountDigit = 0;
    
    while(*str != '\0')
    {   
        if((*str >= 'A') && (*str <= 'Z'))
        {
            
            iCountCapital++;

        
        }
        else  if((*str >= 'a') && (*str <= 'z'))
        {
            icountsmall++;
        }
        else  if((*str >= '0') && (*str <= '9'))
        {
            icountDigit++;
        }
        
        str++;
    }
    printf("No of capital : %d\n",iCountCapital);
    printf("No of Small : %d\n",icountsmall);
    printf("No of Digit : %d\n",icountDigit);
}


int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^\n]s",Arr);

    CountCapitalSmall(Arr);

    
   return 0;
}