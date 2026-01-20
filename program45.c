#include<stdio.h>

int main()
{
   int iNO = 751;
   int iDigit = 0;

   iDigit = iNO % 10;
   printf(" Digit is %d\n",iDigit);
   iNO = iNO / 10;
   printf(" %d Updated iNo",iNO);

   iDigit = iNO % 10;
   printf(" Digit is %d\n",iDigit);
   iNO = iNO / 10;
   printf(" %d Updated iNo",iNO);

   iDigit = iNO % 10;
   printf(" Digit is %d\n",iDigit);
   iNO = iNO / 10;
   printf(" %d Updated iNo",iNO);



    return 0;
}