// do n ()
// 

#include<stdio.h>


int Summation(int iNo)
{
    int iCnt = 0;
    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("%d\n",iCnt );

    }
    return 0;

    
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