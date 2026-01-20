//accept a no and  clculate its generic root/Digital root
//generic root -> input = 9875 output = 9+8+7+5 = 29 -> 2+9 = 11 -> 1+1 = 2

// Input = 21
// output = 3

// input = 7
// output = 7

#include<stdio.h>

int GenericRoot(int iNo)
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
    return iSum;
}

int main()
{
    int iValue = 0,iRet = 0;

    printf("Enter no \n");
    scanf("%d",&iValue);

    iRet = GenericRoot(iValue);

    printf("Generic root of %d id %d\n",iValue,iRet);

    return 0;
}