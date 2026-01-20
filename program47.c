#include<stdio.h>

int DisplayDigit(int iNo)
{
   int iDigit = 0;
   int iCnt = 0;

   while(iNo != 0)
   {
    iDigit = (iNo % 10);
    iNo = (iNo / 10);
    iCnt++;
   }
   return iCnt;
}

int main()
{
   int iVal = 0;
   

  printf("Enter the number");
  scanf("%d\n",&iVal);

  DisplayDigit(iVal);


    return 0;
}