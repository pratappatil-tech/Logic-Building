
import java.util.*;
class program55 
{

    public static int Addition(int iNo1, int iNo2)
    {
        int iAns = 0;
        iAns = iNo1 +iNo2 ;
        return iAns;

    }
    public static void main(String A[])
    {
       Scanner sobj = null;
       int iVal1 = 0, iVal2 =0, iRet = 0;

       sobj = new Scanner(System.in);

       System.out.println("Enter first no :");
       iVal1 = sobj.nextInt();

       System.out.println("Enter first no :");
       iVal2 = sobj.nextInt();


       iRet = Addition(iVal1, iVal2);

       System.out.println("Addition is : "+iRet);
    }
    
}
