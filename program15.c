

#include <stdio.h>

int Printer(int iFun)
{
    int iCnt = 0;
    for(iCnt = 1; iCnt <= iFun; iCnt++)
    {
        printf("%d - hello \n",iCnt);
    }
}

int main()
{
    int iVal = 0;
    printf("Enter number : \n");
    scanf("%d", &iVal);
    Printer(iVal);
    return 0;
}