#include<stdio.h>
#include<stdbool.h>

bool CheckPerfect(int iNo)
{
   int iCnt = 0;
   int iSum = 0;
   bool bche = false ;
   for(iCnt = 1; iCnt <= iNo/2 ; iCnt++);
   {
    if((iNo % iCnt) == 0)
    {
    iSum = iSum + iCnt ;
    }
   }
   return iSum;

   if( (iNo == iSum))
   {
    return true;
   }
   else{
    return false;
   }
}

int main()
{
    int iVal = 0;
    bool bCheck = false;
    printf("Enter the number");
    scanf("%d/n", &iVal);

    bCheck = CheckPerfect(iVal);

    if(bCheck == true)
    {
        printf(" %d no is perfect",iVal);
    }
    else{
        printf("%d no is not perfect",iVal);
    }



    return 0;
}