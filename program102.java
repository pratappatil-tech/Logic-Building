// Input 4 4
/* Output
 * 1   2   3   4
 * 5   6   7   8
 * 9   10  11  12
 * 13  14  15  16
 */



import java.util.Scanner;

class pattern
{
    public void Display(int iRow , int iCol)
    {
        int iCnt = 0;
        int i = 0, j = 0;

        for( i = 1, iCnt = 1; i<= iRow; i++)
        {
            for( j = 1; j<= iCol; j++,iCnt++)
            {
                System.out.println(iCnt+"\t");
                
            }
            System.out.println();
        }
    }
        
            
            
          
}

class program102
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









