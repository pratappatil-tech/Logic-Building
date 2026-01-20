//////////////////////////////////////////////////////////////////////
//
//  File name :     program2.c
//  Descreption :   Used to calculate persentage
//  Author :        Pratap Sanjay Patil
//  Date :          28/04/2025
//
//////////////////////////////////////////////////////////////////////

#include<stdio.h>
 
float calculatepercentage(int itotalmarks, int iobtainmarks)
{
    float fpercentagevalue = 0.0f;
    fpercentagevalue = ((float)iobtainmarks / ((float)itotalmarks)) * 100;
    return fpercentagevalue;

}

int main()
{

    int itotal = 0;
    int iobtain = 0;
    float fpercentage = 0.0f;

    printf("Enter your obtained marks : \n");
    scanf("%d",&iobtain);

    printf("Enter your total marks : \n");
    scanf("%d",&itotal);

    //percentage = ((float)obtain / (float)total) * 100;
    fpercentage = calculatepercentage(itotal,iobtain);

    printf("percentage is : %.2f%%\n",fpercentage);

    return 0;
}