/*
 * 
 */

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
 
         for( i = 1; i<= iRow; i++)
         {
             for( j = iCol; j>= 1; j++)
             {
                
                if((i >= j) )
                {
                    System.out.print("*\t");
                }
                else
                {
                    System.out.print("0\t");
                }

                
                
                    
                
               
                 
                 
             }
             System.out.println();
         }
     }
         
             
             
           
 }
 
 class program113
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
 
 
 
 
 
 
 
 
 
 



