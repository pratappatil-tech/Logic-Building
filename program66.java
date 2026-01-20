
import java.util.Scanner;

class Digits 
{
    public int CountDigits(int iNo)
    {
        int iCnt = 0;
        

        while(iNo != 0)
        {
            
            iCnt++;
            iNo = iNo/10;

        }
        return iCnt;
    }
     
}

class program66
{

    public static void main(String A[])
    {

       Scanner sobj = new Scanner(System.in);

       System.out.println("Enter no : ");
       int iVal = sobj.nextInt();

       Digits dobj = new Digits();

        int iRet = dobj.CountDigits(iVal);

        System.out.println("Number of Digit are : "+iRet);

        

     
    }
}





