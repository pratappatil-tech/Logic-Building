import java.util.Scanner;
class Number 
{
    public void DisplayFactor(int iNo)
    {
        int iCnt = 0;
        for (iCnt = 1; iCnt <=(iNo/2); iCnt++)
        {
            if((iNo % iCnt )== 0);

            
        }
        

    }

}
class program59
{

    public static void main(String A[])
    {

       Scanner sobj = new Scanner(System.in);

       System.out.println("Enter no : ");
       int iVal = sobj.nextInt();

       Number nobj = new Number();

      nobj.DisplayFactor(iVal);

     
    }
}
