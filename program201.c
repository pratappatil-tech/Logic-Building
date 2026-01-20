#include<stdbool.h>
#include<stdbool.h>

bool CheckPalindrom(char *str)
{
    char *start = NULL;
    char *end = NULL;

    bool bFlag = false;




}

int main()
{
    char Arr[50] = {'\0'};
    bool bRet = false;

    printf("Enter string : \n");
    scanf("%[^\n]s",Arr);

    bRet = CheckPalindrom(Arr);

    if(bRet == true)
    {
        printf("string is palindrim\n");
    }
    else
    {
        printf("string is not palindrom\n");

    }

   return 0;
}
