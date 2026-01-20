// check prime without using flag

// check prime

#include<stdio.h>
#include<stdbool.h>

bool CheckPrime(int iNo)
{
  int iCnt = 0;
  

  if(iNo < 0)
  {
    iNo = -iNo;          //  updater
  }

  for(iCnt = 2; iCnt <= (iNo/2); iCnt++)
  {
    if((iNo % iCnt) == 0);
    {
        
        break;

    
    }
  }
//  if((iCnt > (iNo/2))) 
  //{
    //return true;
 // }
  //else
  //{
   // return false;
  //}

  return (iCnt > (iNo/2));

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