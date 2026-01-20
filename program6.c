/*
    start 
        Accept percentage from user
           if percentage is less than 0 and greater than 100
               display as invalid input
            if percentage is greater  than 0 and less than 35
               display as fail
            if percentage is greater  than 35 and less than 50
               display as pass clas
            if percentage is greater  than 50 and less than 60
               display as second class         
            if percentage is greater  than 60 and less than 70
               display as first class
            if percentage is greater  than 70 and less than 1000
               display as first class with distintion
    end     
*/

#include<stdio.h>

void DisplayClass(float fper)
{
    if((fper<0.0f) || (fper>100.0f))           // filter
    {
        printf("invalid syntax \n");
        return;
    }

    if((fper>=0.0f) && (fper<35.0f))
    {
        printf("you are fail \n");

    }
    else if((fper>=35.0f) && (fper<50.0f))
    {
        printf("you are pass\n");
    }
    else if((fper>=50.0f) && (fper<60.0f))
    {
        printf("second class\n");
    }
    else if((fper>=60.0f) && (fper<70.0f))
    {
        printf("first class\n");
    }
    else if((fper>=70.0f) && (fper<=100.0f))
    {
        printf("first class with distintion\n");
    }



}

int main()
{

     float fvalue = 0.0f;

     printf("please enter your persentage : \n");
     scanf("%f",&fvalue);

     DisplayClass(fvalue);

     return 0;
}