// check whether divisible by 5

// take a no from user and check whether even

#include<stdio.h>
#include<stdbool.h>

bool CheckEven(int iNo)
{

    bool iResult = false;

    if((iNo%5) == 0)
    {
    iResult = true;
    }
    else
    {
    iResult =  false;
    }
    return iResult;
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
        printf("%d divisible by 5\n ",iVal);
    }
    else 
    {
        printf("%d not divisible by 5\n ",iVal);
    }


    return 0;
}