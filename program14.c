// take the no as a input from the user and print hello that no times

#include <stdio.h>

int Printer(int iFun)
{
    int iCnt = 0;
    for(iCnt = 1; iCnt <= iFun; iCnt++)
    {
        printf("hello\n");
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