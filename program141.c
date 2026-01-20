#include<stdio.h>
#include<stdlib.h>            


int Minimum(int Arr[], int iSize)
{
    int iCnt = 0;
    int iMin = 0;

    if((Arr == NULL) || (iSize <= 0))
    {
        printf("Invalid Input\n");
    }

    iMin = Arr[0];


    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
        
    }
    return iMin ;

}

int main()
{
    int *iptr = NULL;
    int iLength = 0, iCnt = 0,iRet = 0;
    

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

   

    iRet = Minimum(iptr,iLength);

    
    
        printf("the minimum value is %d \n",iRet);
    

  

    free(iptr);





    return 0;
}