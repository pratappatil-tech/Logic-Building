#include<stdio.h>
#include<stdlib.h>            


void MaximumMinimum(int Arr[], int iSize)       // time complexity O(2N)
{
    
    int iMax = 0, iMin = 0,iCnt = 0;

    if((Arr == NULL) || (iSize <= 0))
    {
        printf("Invalid Input\n");
        return;
    }

    iMax = Arr[0];


    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
        
    }

    iMin = Arr[0];


    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
        
    }
   
    printf("Maximum is : %d\n  ",iMax);
    printf("Minimum is : %d\n  ",iMin);

}

int main()
{
    int *iptr = NULL;
    int iLength = 0, iCnt = 0;
    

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
        printf("\n Enter element %d :",iCnt+1);
        scanf("%d",&iptr[iCnt]);
    }

   

    MaximumMinimum(iptr,iLength);

    
    
        
    

  

    free(iptr);





    return 0;
}