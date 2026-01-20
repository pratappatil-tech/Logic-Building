
import java.util.*;

class Arithmatic
{
    public int iNo1;
    public int iNo2;

    public Arithmatic(int A, int B)
    {
        this.iNo1 = A;
        this.iNo2 = B;
    }
    public int Addition()
    {
        int iAns = 0;
        iAns = this.iNo1 + this.iNo2 ;
        return iAns;

    }
}
class program58 
{

   
    public static void main(String A[])
    {
       Scanner sobj = null;
       int iVal1 = 0, iVal2 =0, iRet = 0;

       sobj = new Scanner(System.in);

       System.out.println("Enter first no :");
       iVal1 = sobj.nextInt();

       System.out.println("Enter first no :");
       iVal2 = sobj.nextInt();

       Arithmatic aobj = new Arithmatic(iVal1, iVal2);
       
       iRet = aobj.Addition();

       System.out.println("Addition is : "+iRet);
    }
    
}


