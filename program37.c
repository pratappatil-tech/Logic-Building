// take a no from user and display factors and non factor

#include<stdio.h>

void DisplayFactor(int iNo)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt < iNo; iCnt++)
    {
        if((iNo % iCnt)== 0);
        {
          printf(" Factor is %d\n",iCnt);
        }
        

    }
    


}

int main()
{
    int iVal = 0;

    printf("Enter the value : \n");
    scanf("%d",&iVal);

    DisplayFactor(iVal);


    return 0;
}