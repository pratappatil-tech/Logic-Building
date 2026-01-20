// addition of factor

// take a no from user and display factors and non factor

#include<stdio.h>

int SumFactor(int iNo)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 1; iCnt <= iNo/2; iCnt++)
    {
        if(((iNo % iCnt)== 0))
        {
          iSum = iSum +iCnt;
        }
        

    }
    return iSum;
    


}

int main()
{
    int iVal = 0;
    int iResult = 0;

    printf("Enter the value : \n");
    scanf("%d",&iVal);

    iResult = SumFactor(iVal);

    printf(" sum of factor is %d \n ",iResult);







    return 0;
}