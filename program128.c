#include<stdio.h>
#include<stdlib.h>

int CountEven(int Arr[], int iSize)
{
    int iCnt = 0,iCount = 0 ;
    
    
    

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            printf("%d\n",iCount);
            iCount++;
        }
       

    }
    return iCount;
}

int main()
{
    int iLength = 0, iCnt = 0  ,iRet = 0;
    int *ptr = NULL;

    printf("Enter the element : \n");
    scanf("%d",&iLength);

    //Allocate thr memory
    ptr = (int *)malloc(iLength * sizeof(int));
    if(ptr == NULL)
    {
        printf("Unble to allocate memory");
        return-1;

    }
    printf("Enter the Element\n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);

    }

    


    // step 2 use the memory
    //Use
    iRet = CountEven(ptr,iLength);

    printf( "  Even Count  is  : %d\n",iRet);
    

    // step 3 free the memory
    free(ptr);
          

    return 0;
    
}