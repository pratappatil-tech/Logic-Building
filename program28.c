// do n ()
// factorial

#include<stdio.h>

#define ERR_TNVALID_INPUT -1


int Factorial( unsigned int iNo)

{
    int iCnt = 0;
    int iFac = 1;

    if (iNo < 0)
    return ERR_TNVALID_INPUT;
    
    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        iFac = iFac * iCnt;

    }
    return iFac;

    
}
int main()
{
    unsigned int iVal = 0;
    int iRet = 0;

    printf("Enter the value");
    scanf("%u",&iVal);

    iRet=Factorial(iVal);
    if(iRet == ERR_TNVALID_INPUT)
    {
        printf("ERR_TNVALID_INPUT");
    }
    else
    {
    printf("Factorial is : %d\n",iRet);
    }

    return 0;
}