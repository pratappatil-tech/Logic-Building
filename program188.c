// case insensitive


//input Demo@23@register
//char @
//output 0 (wrong)
#include<stdio.h>

int CharFrequency(char *str , char ch)
{
    int iCount = 0;

    while(*str != '\0')
    {
       // if((*str >= 'A') && (*str <=  'Z') && (*str == ch ) || (*str == ch+32))
        //{
        //   iCount++;
        //}
        //else if((*str >= 'a') && (*str <=  'z') && (*str == ch ) || (*str == ch-32))
        //{
        //    iCount++;
        //}
        if((ch >= 'A') && (ch <= 'Z'))
        {
            if((*str == ch) || (*str == ch+32))
            {
                iCount++;
            }
        }
        else if((ch >= 'a') && (ch <= 'z'))
        {
            if((*str == ch) || (*str == ch-32))
            {
                iCount++;
            }
        }
        
        str++;
    }
    return iCount;



}

int main()
{
    char Arr[50] = {'\0'};
    char cValue = '\0';

    int iRet = 0;

    

    printf("Enter string : \n");
    scanf("%[^\n]s",Arr);

    printf("Enter character : \n"); 
    scanf(" %c",&cValue);

    iRet =CharFrequency(Arr,cValue);


    printf("%c occurs %d times \n",cValue,iRet);

    

    
   return 0;
}