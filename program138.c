#include<stdio.h>
#include<stdlib.h>


int Frequency(int Arr[], int iSize, int iNo)
{
    int iCnt = 0;
    int iCount = 0;

    if((Arr == NULL) || (iSize <= 0))
    {
        return -1;
    }

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
        
    }
    return iCount ;

}

int main()
{
    int *iptr = NULL;
    int iLength = 0, iValue = 0, iCnt = 0,iRet = 0;
    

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

    iRet = Frequency(iptr,iLength,iValue);

    if(iRet == -1)
    {
        printf("there is issue in the input ");
    }
    else
    {
        printf(" %d is appers %d times in array \n ",iValue,iRet);
    }







    return 0;
}