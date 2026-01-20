#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int search(int Arr[], int iSize, int iNo)
{
    int iCnt = 0;

    if((Arr == NULL) || (iSize <= 0))
    {
        return false;
    }

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            break;
        }
        if(iCnt == iSize )
        {
            return false;
        }
        else
        {
            return true;

        }
    }


}

int main()
{
    int *iptr = NULL;
    int iLength = 0, iValue = 0, iCnt = 0;
    bool bRet = false;

    printf("Enter no of element : \n");
    scanf("%d",&iLength);

    iptr = (int *)malloc(iLength * sizeof(int));
    if(NULL == iptr)
    {
        printf("unable to allocate memory");
        return -1;
    }

    printf("enter the elements : \n");

    for(iCnt = 0 ; iCnt < iLength; iCnt++ )
    {

        scanf("%d",&iptr[iCnt]);
    }

    printf("\n enter the element you want to search : \n");
    scanf("%d",&iValue);

    bRet = search(iptr,iLength,iValue);

    if(bRet == iValue)
    {
        printf("element is in array");
    }
    else
    {
        printf(" element is not in array ");
    }







    return 0;
}