//////////////////////////////////////////////////////////////////////
//
//  File name :     program2.c
//  Descreption :   Used to calculate persentage
//  Author :        Pratap Sanjay Patil
//  Date :          28/04/2025
//
//////////////////////////////////////////////////////////////////////

#include<stdio.h>

int main()
{

    int total = 0;
    int obtain = 0;
    float percentage = 0.0f;

    printf("Enter your obtained marks : \n");
    scanf("%d",&obtain);

    printf("Enter your total marks : \n");
    scanf("%d",&total);

    percentage = ((float)obtain / (float)total) * 100;

    printf("percentage is : %.2f%%\n",percentage);

    return 0;
}