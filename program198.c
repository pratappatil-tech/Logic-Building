// check wether character present in string or not


#include<stdio.h>
void ReverseDisplay(char *str)
{
    int iCount = 0,iCnt = 0,start = 0;

    while(*str != '\0')
    {
        iCount++;
        str++;
    }
    str--;

  
    

    while(str >= start)
    {
        printf("%c",*str);
        
        str--;

    }
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^\n]s",Arr);

    ReverseDisplay(Arr);

   return 0;
}

