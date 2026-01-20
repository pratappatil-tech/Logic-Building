

import java.util.Scanner;

class Digits 
{
    public int CountFrequency(int iNo)
    {
        int iCnt = 0 , iDigit = 0;
        if(iNo < 0)
        {
            iNo = -iNo;
        }

        while(iNo > 0)
        {
            iDigit = iNo %10;
            if(iDigit == 5)
            {
                iCnt++;
            }
            
            iNo = iNo/10;

        }
        return iCnt;
    }
     
}

class program69
{

    public static void main(String A[])
    {

       Scanner sobj = new Scanner(System.in);

       System.out.println("Enter no : ");
       int iVal = sobj.nextInt();

       Digits dobj = new Digits();

        int iRet = dobj.CountFrequency(iVal);

        System.out.println("Number of Digit are : "+iRet);

        

     
    }
}






