/*
start
   get age as input from the user
     if age is o to 5 0 ticket price
     if age is 5 to 18 700 ticket price
     if age is 18 to 50 999 ticket price
     if age is 50 onword 500 ticket price
  stop
*/

#include <stdio.h>

#define ERR_INVALID_AGE -1

int DisplayClass(int iAge)
{
    if ((iAge < 0) || (iAge > 100)) // using filter
    {

        return ERR_INVALID_AGE;
    }

    if ((iAge >= 0) && (iAge < 5))
    {
        return 0;
    }

    else if ((iAge >= 5) && (iAge < 18))
    {
        return 700;
    }

    else if ((iAge >= 18) && (iAge < 50))
    {
        return 999;
    }

    else if ((iAge >= 50))
    {
        return 500;
    }
}

int main()
{
    int iAge = 0, iRate = 0;

    printf(" Enter your Age : \n");
    scanf("%d", &iAge);

    iRate = DisplayClass(iAge);

    printf("Your Ticket Prize is  :  %d\n", iRate);

    return 0;
}