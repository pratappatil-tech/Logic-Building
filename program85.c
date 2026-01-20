// Input : 4  #
// output: # # # #

// Input : 5  #
// output: # # # # #

// Input : 3 Z
// output: Z Z Z 



#include<stdio.h>

void Display(int iNo, char ch)
{
    if(iNo < 0)
    {

        iNo = -iNo;
    }

    int iCnt = 0;

    for(iCnt = 1;iCnt <= iNo; iCnt ++ )       
    {
        printf("%c\t",ch); 
    }
    

    printf("\n");

}



int main()
{
    int iVal = 0;
    char cVal = '\0';

    printf("Enter frequency : \n");
    scanf("%d",&iVal);

    printf("Enter Character : \n");
    scanf("%c",&cVal);                      // because of enter onyour keyboard // input buffer

    printf("Accepted ch : %c\n",cVal);

    Display(iVal, cVal);



    return 0;
}

// time complexity O(N)
// N is natural no
// Where N>= 0 and N<= Infinity