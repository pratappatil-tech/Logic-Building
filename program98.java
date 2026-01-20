

import java.util.Scanner;

class pattern
{
    public void Display(int iRow , int iCol)
    {
        char ch = 'A';
        int i = 0, j = 0;

        for( i = 1 ; i<= iRow; )
        {
            for( j = 1 , ch = 'A'; j<= iCol; j++,ch++)
            {
                System.out.println(ch+"\t");
                
            }
            System.out.println();
        }
    }
        
            
            
          
}

class program98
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









