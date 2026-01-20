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
    int obtain = 320;
    float percentage = 0.0f;

    percentage = (obtain / total) * 100;

    printf("percentage is : %f\n",percentage);

    return 0;
}