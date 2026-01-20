// check whether divisible by 5

// take a no from user and check whether even

#include<stdio.h>
#include<stdbool.h>

bool CheckDivisible(int iNo)
{

    

    if(((iNo%5) == 0) && ((iNo%3) == 0))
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

    bRet=CheckDivisible(iVal);

    if(bRet == true)
    {
        printf("%d divisible by 5 and 3\n ",iVal);
    }
    else 
    {
        printf("%d not divisible by 5 and 3\n ",iVal);
    }


    return 0;
}