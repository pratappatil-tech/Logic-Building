//harshad no/ niven no

// input : 18
//output : 18 -> 1 + 8 -> 9
//         (18 % 9) == 9
//         true

#include<stdio.h>
#include<stdbool.h>

bool CkeckNiven(int iNo)
{
    int iSum = 0;
    int iTemp = iNo, iDigit = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;

    }
    return (iTemp % iSum);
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