#include<stdio.h>


int StrlenX(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if((*str >= 'A') && (*str <= 'Z'))
        {
            iCount++;
        }
        
        str++;
    }

    return iCount;                            

}
int main()
{
    char Arr[50]; 
    int iRet = 0;


    printf("Enter string : \n");
    scanf("%[^'\n']s",Arr);

    iRet = StrlenX(Arr);

    printf("No of Characters are : %d\n",iRet);

    
   

    

    return 0;
}