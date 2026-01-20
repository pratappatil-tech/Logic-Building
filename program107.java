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
         
         int i = 0, j = 0;
         if( iRow !=  iCol)
         {
            System.out.println("Invalid Value");
            return;
         }
 
         for( i = 1; i<= iRow; i++)
         {
             for( j = 1; j<= iCol; j++)
             {
                if(i == j)                 //for square matrix
                {
                    System.out.print("0\t");
                }
                else
                {
                    System.out.print("*\t");
                }
                 
                 
             }
             System.out.println();
         }
     }
         
             
             
           
 }
 
 class program107
 {
 
     public static void main(String A[])
     {
 
        Scanner sobj = new Scanner(System.in);
        int iVal1 = 0, iVal2 = 0;
 
        System.out.println("Enter no of row : ");
         iVal1 = sobj.nextInt();

        System.out.println("Enter no of column : ");
         iVal2 = sobj.nextInt();
 
        Digits dobj = new Digits();
 
         sobj.Display(iVal1,iVal2);
 
         
 
         
 
      
     }
 }
 
 
 
 
 
 
 
 
 
 


