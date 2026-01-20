
import java.util.*;

class Arithmatic
{
    public int Addition(int iNo1, int iNo2)
    {
        int iAns = 0;
        iAns = iNo1 +iNo2 ;
        return iAns;

    }
}
class program57 
{

   
    public static void main(String A[])
    {
       
       int iVal1 = 0, iVal2 =0, iRet = 0;

       Scanner sobj = new Scanner(System.in);

       System.out.println("Enter first no :");
       iVal1 = sobj.nextInt();

       System.out.println("Enter first no :");
       iVal2 = sobj.nextInt();

       Arithmatic aobj = new Arithmatic();
       iRet = aobj.Addition(iVal1, iVal2);

       System.out.println("Addition is : "+iRet);
    }
    
}

