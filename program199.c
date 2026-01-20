// check wether character present in string or not


#include<stdio.h>
void strrevX(char *str)
{
    char *start = NULL;
    char *End = NULL;
    char temp = '\0';

    start = str;
    End = str ;

    while (*End != '\0')
    {
        End++;
    }
    End--;
    
    while(start < End)
    {
        temp = *start;
        *start = *End;
        *End = temp;
        
        start++;

        End--;
    }

  
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^\n]s",Arr);

    strrevX(Arr);

    printf("after string reverse : %s\n",Arr);

   return 0;
}

