



#include<stdio.h>

void Display(int iRow , int iCol)
{
    

    int i = 0, j = 0;

    for(i = 1;i <= iRow; i++ )       
    {
        for(j = 1; j <= iCol; j++  )
        {
            printf("* \t");
        }
        printf("\n");
    }
    

}



int main()
{
    int iVal1 = 0;
    int iVal2 = 0;

    printf("Enter no of Row : \n");
    scanf("%d",&iVal1);

    printf("Enter no of column : \n");
    scanf(" %d",&iVal2);                  //space before %c
   

    

    Display(iVal1, iVal2);



    return 0;
}

// time complexity O(N)
// N is natural no
// Where N>= 0 and N<= Infinity