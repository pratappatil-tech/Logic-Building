#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iSize)
{
    int iCnt = 0;
    
    printf("element are : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("%d\n",Arr[iCnt]);

    }
}

int main()
{
    int iLength = 0, iCnt = 0;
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
    Display(ptr,iLength);
    

    // step 3 free the memory
    free(ptr);
          

    return 0;
    
}