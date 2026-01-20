// take a no from user and check whether even

#include<stdio.h>
#include<stdbool.h>

bool CheckEven(int iNo)
{


    if((iNo%2) == 0)
    {
    return true;
    }
    else
    {
    return false;
    }
}
int main()
{
    int iVal = 0;
    bool bRet = false;

    printf("Enter the value");
    scanf("%d",&iVal);

    bRet=CheckEven(iVal);

    if(bRet == true)
    {
        printf("%d is even no\n ",iVal);
    }
    else 
    {
        printf("%d is odd no\n ",iVal);
    }


    return 0;
}