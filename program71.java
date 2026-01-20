

import java.util.Scanner;

class Digits 
{
    public int DisplayEven(int iNo)
    {
        int iCnt = 0 ;
        if(iNo < 0)
        {
            iNo = -iNo;
        }

        while(iNo > 0)
        {
            
            {
                if(((iNo % 10) % 2) == 0)
                {
                    iCnt++;
                }
            }
            
                
            
            
            iNo = iNo/10;

        }
        return iCnt;
    }
     
}

class program71
{

    public static void main(String A[])
    {

       Scanner sobj = new Scanner(System.in);

       System.out.println("Enter no : ");
       int iVal = sobj.nextInt();

       Digits dobj = new Digits();

        int iRet = dobj.DisplayEven(iVal);

        System.out.println("Number of Even Digit are : "+iRet);

        

     
    }
}







