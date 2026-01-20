// check whether perfect number

#include<stdio.h>
#include<stdbool.h>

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
        if((iNo == iSum))
        return true;
        else
        return false;
        

    
    


}

int main()
{
    int iVal = 0;
    int iResult = 0;
    bool bRel = false;

    printf("Enter the value : \n");
    scanf("%d",&iVal);

    iResult = SumFactor(iVal);

    if ()

    printf(" perfect no is %d \n ",iResult);







    return 0;
}