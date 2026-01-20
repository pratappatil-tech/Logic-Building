// take a no from user and check whether even

#include<stdio.h>
#include<stdbool.h>

bool CheckEven(int iNo)
{

    bool bResult = false;
    if((iNo%2) == 0)
    {
    bResult = true;
    }
    else
    {
    bResult = false;
    }
    return bResult;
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