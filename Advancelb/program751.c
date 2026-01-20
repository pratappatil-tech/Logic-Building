//amstrom number

// input : 153
//output : 1^3 + 5^3 + 3^3
//         1 + 125 + 27
//         153
//         true

// input : 25
//output : 2^2 + 5^2
//

#include<stdio.h>
#include<stdbool.h>

int Power(int A,  int B)
{
    int Result = 1;
    int i = 0;

    for(i = 1; i <= B; i++)
    {
        Result = Result * A;
    }
    return Result;
}

int CountDigit(int iNo)
{
    int iCount = 0;

    while(iNo != 0)
    {
        iCount ++;
        iNo = iNo / 10;

    }
    return iCount;
}

bool CkeckArmstrong(int iNo)
{
    int iSum = 0;
    int iTemp = iNo;
    int iCount = 0,iDigit = 0;

    iCount = CountDigit(iNo);

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + Power(iDigit, iCount);
        iNo = iNo / 10;

    }
    return(iTemp == iSum);
}

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter no \n");
    scanf("%d",&iValue);

    bRet = CheckArmstrong(iValue);

    return 0;
}