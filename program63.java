import java.util.Scanner;
class Number 
{
    public int DisplayNotFactor(int iNo)
    {
        int iCnt = 0,iSum = 0;
        for (iCnt = 1; iCnt <=(iNo); iCnt++)
        {
            if((iNo % iCnt ) != 0);
            {
                iSum = iSum + iCnt;
            }


            
        }
        
        return iSum;
    
    }
    
}

class program63
{

    public static void main(String A[])
    {

       Scanner sobj = new Scanner(System.in);

       System.out.println("Enter no : ");
       int iVal = sobj.nextInt();

       Number nobj = new Number();

        int iRet = nobj.DisplayNotFactor(iVal);

        System.out.println("summation is : "+iRet);

     
    }
}



