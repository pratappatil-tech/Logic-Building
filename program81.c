//Input = 4
//Output = 1 2 3 4

/*
    Start 
        Accept the frequency 
        Iterate from 1 to that frequency
            Display * on screen
        Continue
    Stop
*/

#include<stdio.h>

void Display(int iNo)
{
    if(iNo < 0){

        iNo = -iNo;
    }

    int iCnt = 0;

    for(iCnt = iNo;iCnt >= 1; iCnt -- )
    {
        printf("%d\t*\t",iCnt); 
    }

    printf("\n");

}



int main()
{
    int iVal = 0;

    printf("Enter frequency : ");
    scanf("%d",&iVal);

    Display(iVal);



    return 0;
}

// time complexity O(N)
// N is natural no
// Where N>= 0 and N<= Infinity