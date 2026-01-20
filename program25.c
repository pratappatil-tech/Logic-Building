// do n ()
// Input 5
// output 1+2+3+4+5=15

#include<stdio.h>


int Summation(int iNo)
{
    int iCnt = 0;
    int iSum = 0;
    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        iSum = iSum + iCnt;

    }
    return iSum;

    
}
int main()
{
    int iVal = 0;
    int iRet = 0;

    printf("Enter the value");
    scanf("%d",&iVal);

    iRet=Summation(iVal);

    printf("Summation is : %d\n",iRet);


    return 0;
}