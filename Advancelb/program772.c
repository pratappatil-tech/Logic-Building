// accept matrix and return summation of border matrix

#include <stdio.h>
#include <stdlib.h>
#include<limits.h>

typedef int *IPTR;
typedef int **IPPTR;

int Summation(int **Arr, int iRow, int iCol)
{
    int iSum = 0;

    for (int i = 0; i < iRow; i++)
    {
        for (int j = 0; j < iCol; j++)
        {
            iSum = iSum + Arr[i][j];
        }
    }
    return iSum;
}

int Maximum(int **Arr, int iRow, int iCol)
{
    int i = 0, j = 0,iMax = 0;

    iMax = INT_MIN;

    for (int i = 0; i < iRow; i++)
    {
        for (int j = 0; j < iCol; j++)
        {
            if(Arr[i][j] > iMax)
            {
                iMax = Arr[i][j];
            }
        }
    }
    return iMax;
}

int MaximumRow(int **Arr, int iRow, int iCol)
{
    int i = 0, j = 0,iMax = 0;

    iMax = INT_MIN;

    for (int i = 0; i < iRow; i++)
    {
        for (int j = 0; j < iCol; j++)
        {
            if(Arr[i][j] > iMax)
            {
                iMax = Arr[i][j];
            }
        }
    }
    return iMax;
}

int Minimum(int **Arr, int iRow, int iCol)
{
    int i = 0, j = 0,iMin = 0;

    iMin = INT_MAX;

    for (int i = 0; i < iRow; i++)
    {
        for (int j = 0; j < iCol; j++)
        {
            if(Arr[i][j] < iMin)
            {
                iMin = Arr[i][j];
            }
        }
    }
    return iMin;
}

void Accept(int **Arr, int iRow, int iCol)
{

    printf("Enter the elements : \n");
    for (int i = 0; i < iRow; i++)
    {
        for (int j = 0; j < iCol; j++)
        {
            scanf("%d", &Arr[i][j]);
        }
    }
}

void Display(int **Arr, int iRow, int iCol)
{
    printf("elements in matrix are : \n");
    for (int i = 0; i < iRow; i++)
    {
        for (int j = 0; j < iCol; j++)
        {
            printf("%d\t", &Arr[i][j]);
        }
        printf("\n");
    }
}

void MaximumMinimum(int **Arr, int iRow, int iCol)
{
    int i = 0, j = 0,iMax = 0,iMin = 0;

    iMax = INT_MIN;

    iMin = INT_MAX;

    for (int i = 0; i < iRow; i++)
    {
        for (int j = 0; j < iCol; j++)
        {
            if(Arr[i][j] > iMax)
            {
                iMax = Arr[i][j];
            }
            
            if(Arr[i][j] < iMin)
            {
                iMin = Arr[i][j];
            }
        }
    }

    printf("Maximun element is : %d",iMax);

    printf("Minimum element is : %d",iMin);
    
}

int SummationBorder(int **Arr, int iRow, int iCol)
{
    int iSum = 0,i= 0, j = 0;

    for (int i = 0; i < iRow; i++)
    {
        for (int j = 0; j < iCol; j++)
        {
            if(i == 0 || i == iRow-1 || j == 0 || j == iCol-1)
            {
                iSum = iSum = Arr[i][j];
            }
        }
    }

    return iSum;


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

    Accept(Arr, iRow, iCol);
    Display(Arr, iRow, iCol);

    MaximumRow(Arr, iRow, iCol);

    printf("Maximun is %d\n",iRet);

    return 0;
}