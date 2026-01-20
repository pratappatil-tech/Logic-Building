// take value from user and print the sum from 0 to that value



#include <stdio.h>

int Printer(int iFun )
{
    int iSum = 0;
    int iCnt = 0;
    for(iCnt = 1; iCnt <= iFun; iCnt++)
    {
        iSum = iSum + iCnt ;
    }
    return iSum;
}

int main()
{
    int iVal = 0, iNo = 0;
    printf("Enter number : \n");
    scanf("%d", &iVal);
    
    iNo = Printer(iVal);
    printf("Your sum is : %d\n",iNo);
    return 0;
}