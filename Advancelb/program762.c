#include <stdio.h>
#include <stdlib.h>

typedef int *IPTR;
typedef int **IPPTR;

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

int main()
{
    int iRow = 0, iCol = 0, i = 0, j = 0, iRet = 0;
    IPPTR Arr = NULL;

    printf("Enter number of rows : \n");
    scanf("%d, &iRow");

    printf("Enter number of collumn : \n");
    scanf("%d ", &iCol);

    Arr = (IPPTR)malloc(sizeof(IPTR) * iRow);

    Accept(Arr, iRow, iCol);
    Display(Arr, iRow, iCol);

    

    return 0;
}