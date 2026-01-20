// do n ()
// factorial

#include<stdio.h>

#define ERR_TNVALID_INPUT -1


unsigned long Factorial( unsigned int iNo)  // unsigned long used to increase size output

{
    int iCnt = 0;
    unsigned long iFac = 1;

    if (iNo < 0)
    return ERR_TNVALID_INPUT;
    iCnt = 1;
    while( iCnt <= iNo; )
    {
        iFac = iFac * iCnt;
        iCnt++;

    }
    return iFac;

    
}
int main()
{
    unsigned int iVal = 0;
    unsigned long iRet = 0;

    printf("Enter the value");
    scanf("%u",&iVal);

    iRet=Factorial(iVal);
    if(iRet == ERR_TNVALID_INPUT)
    {
        printf("ERR_TNVALID_INPUT");
    }
    else
    {
    printf("Factorial is : %u\n",iRet);
    }

    return 0;
}
