// Input 4 4







import java.util.Scanner;

class pattern
{
    public void Display(int iRow , int iCol)
    {
        char ch1 = '\0' , ch2 = '\0';
        int i = 0, j = 0;

        for( i = 1, ch1 = 'a', ch2 = 'A' ; i<= iRow; i++, ch1++,ch2++)
        {
            for( j = 1 ; j<= iCol; j++)
            {
                if()
                
                System.out.println(ch1+"\t");
                
            }
            System.out.println();
        }
    }
        
            
            
          
}

class program100  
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












