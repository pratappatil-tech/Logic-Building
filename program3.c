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

    int total = 400;
    int obtain = 323;
    float percentage = 0.0f;

    percentage = ((float)obtain / (float)total) * 100;

    printf("percentage is : %.2f%%\n",percentage);

    return 0;
}