#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


int Search(int Arr[], int iSize)
{
    int iCnt = 0,iCount = 0 ;
    
    
    

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if((Arr[iCnt] == 11 ))
        {
            break;
        }
       

    }
    if(iCnt == iSize)
    {
        return false;
    }
    else
    {
        return true;
    }
}

int main()
{
    int iLength = 0, iCnt = 0  ;
    int *ptr = NULL;
    bool bret = false;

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
    iRet = Search(ptr,iLength);

    printf( "  search  is  : %d\n",iRet);
    

    // step 3 free the memory
    free(ptr);
          

    return 0;
    
}