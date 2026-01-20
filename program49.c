// count even digits

#include<stdio.h>

int CountEvenDigits(int iNo)
{

    int iDigit = 0;
    int iCnt = 0;

    while (iNo != 0)
    {
       iDigit = iNo % 10;
       if((iDigit % 2) == 0)
       {
        iCnt++;
       }
       iNo = iNo / 10;

    }
    
}


int main()
{
    int iVal = 0;
   

    printf("Enter the number");
    scanf("%d\n",&iVal);
  
    CountEvenDigit(iVal);
  
  
    


    return 0;
}