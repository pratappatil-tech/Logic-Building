//Check magic number


#include<stdio.h>
#include<stdbool.h>

bool CkeckMagic(int iNo)
{
    int iSum = 0, iDigit = 0;

    iSum = iNo;

    while(iSum > 9)
    {     
        iNo = iSum;

        iSum = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo / 10;
        }
    }
    return (iSum == 1);
}


int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter no \n");
    scanf("%d",&iValue);

    bRet = CheckMagic(iValue);

    if(bRet == true)
    {
        printf("Magic number\n");
    }
    else
    {     
        printf("Not Magic number\n");
    }

    return 0;
}