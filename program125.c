#include<stdio.h>
#include<stdlib.h>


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

    printf("element are : \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        printf("%d\n",ptr[iCnt]);

    }


    // step 2 use the memory
    //Use
    

    // step 3 free the memory
    free(ptr);
          

    return 0;
    
}