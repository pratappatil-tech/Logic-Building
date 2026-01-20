// accept matrix and return summation of border matrix

#include <stdio.h>
#include <stdlib.h>
#include<limits.h>

typedef int *IPTR;
typedef int **IPPTR;



int SummationEvenRow(int **Arr, int iRow, int iCol)     // O(N^2/2)
{
    int iSum = 0,i= 0, j = 0;

    for (int i = 0; i < iRow; i++)
    {
        if((i % 2) == 0)
        {
            for (int j = 0; j < iCol; j++)
            {
                iSum = iSum = Arr[i][j];            
            }
        }
        
    }

    return iSum;
}

void DisplayNeighbour(int **Arr, int iRow, int iCol)
{

    for (int i = 0; i < iRow; i++)
    {
        for (int j = 0; j < iCol; j++)
        {
            if(j != 0 && j != iCol-1)
            {
                if(Arr[i][j] == Arr[i][j-1] + Arr[i][j+1])
                {
                    printf("%d\t", &Arr[i][j]);
                }
            }
            
        }
        printf("\n");
    }
}

void DisplayNeighbourUpdate(int **Arr, int iRow, int iCol)
{

    for (int i = 0; i < iRow; i++)
    {
        for (int j = 0; j < iCol; j++)
        {
            if(j != 0 && j != iCol-1)
            {
                if(Arr[i][j] == Arr[i][j-1] + Arr[i][j+1])
                {
                    Arr[i][j] = 0;
                }
            }
            
        }

    }
}



int main()
{
    int iRow = 0, iCol = 0, i = 0, j = 0,iRet = 0;
    IPPTR Arr = NULL;

    printf("Enter number of rows : \n");
    scanf("%d, &iRow");

    printf("Enter number of collumn : \n");
    scanf("%d ", &iCol);

    Arr = (IPPTR)malloc(sizeof(IPTR) * iRow);



    iRet = SummationEvenRow(Arr, iRow, iCol);

    printf("Maximun is %d\n",iRet);

    return 0;
}