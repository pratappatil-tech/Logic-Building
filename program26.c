// do n ()
// factorial

#include<stdio.h>


int Factorial(int iNo)
{
    int iCnt = 0;
    int iFac = 1;
    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        iFac = iFac * iCnt;

    }
    return iFac;

    
}
int main()
{
    int iVal = 0;
    int iRet = 0;

    printf("Enter the value");
    scanf("%d",&iVal);

    iRet=Factorial(iVal);

    printf("Factorial is : %d\n",iRet);


    return 0;
}