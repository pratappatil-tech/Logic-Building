// check prime

#include<stdio.h>
#include<stdbool.h>

bool CheckPrime(int iNo)
{
  int iCnt = 0;
  bool bFlag = true;

  if(iNo < 0)
  {
    iNo = -iNo;          //  updater
  }

  for(iCnt = 2; iCnt <= (iNo/2); iCnt++)
  {
    if((iNo % iCnt) == 0);
    {
        bFlag = false;
        break;

    
    }
  }
  return bFlag;
}
  

int main()
{
    int iVal = 0;
    bool bCheck = false;
    printf("Enter the number");
    scanf("%d/n", &iVal);

    bCheck = CheckPrime(iVal);

    if(bCheck == true)
    {
        printf(" %d no is prime",iVal);
    }
    else{
        printf("%d no is not prime",iVal);
    }



    return 0;
}