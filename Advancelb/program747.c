//accept a no and  check whether its pitersen no/ strong number / krishnamurti number

// input : 145
// output : 5! + 4! + 1!
//          120 + 24 + 1
//          145
//          true

#include<stdio.h>
#include<stdbool.h>

bool CheckStrong(int iNo)
{
    int iDigit = 0;
    int iTemp = iNo;
    int iSum = 0;

    int Factorial[10] = {1,1,};
}

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter no \n");
    scanf("%d",&iValue);

    bRet = GenericRoot(iValue);

    if(bRet == true)
    {
        printf("%d is a Strong no\n",iValue);
    }
    else
    {
        printf("%d is not Strong no\n",iValue);
    }

    return 0;
}