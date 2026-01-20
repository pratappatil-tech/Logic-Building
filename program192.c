// check wether character present in string or not

#include<stdbool.h>
#include<stdbool.h>
bool CheckCharacter(char *str , char ch)
{
  bool bFlag = false;

  while (*str != '\0')
  {
    if(*str == ch)
    {
        bFlag =true;
        break;

    }
    str++;
  }
  return bFlag;
  
  



}

int main()
{
    char Arr[50] = {'\0'};
    char cValue = '\0';

    bool bRet = false;

    

    printf("Enter string : \n");
    scanf("%[^\n]s",Arr);

    printf("Enter character : \n"); 
    scanf(" %c",&cValue);

    bRet =CheckCharacter(Arr,cValue);

    if(bRet == true)
    {
        printf("%c is present in %s \n",cValue,Arr);
    }
    else
    {
        printf("%c is NOT present in %s \n",cValue,Arr);
    }


    

    

    
   return 0;
}

