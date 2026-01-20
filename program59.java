import java.util.Scanner;
class Number 
{
    public boolean CheckEven(int iNo)
    {

    }

}
class program59
{

    public static void main(String A[])
    {
        boolean bRet = false;

       Scanner sobj = new Scanner(System.in);

       System.out.println("Enter no : ");
       int iVal = sobj.nextInt();

       Number nobj = new Number();

       bRet = nobj.CheckEven(iVal);

       if(bRet == true)
       {
        System.out.println(+iVal "Number is Even :");
       }
       else
       {

       }
    }
}
