// accept two no from user and swao without using third variable
import java.util.*;


class program790
{

    public static void main(String[] args) 
    {
        Scanner sobj = new Scanner(System.in);
        
        System.out.println("Enter number : ");
        int no = sobj.nextInt();

        int iCount = 0;

        while(no != 0)
        {
            no = no & (no - 1);
            iCount++;
        }

        System.out.println(iCount);

    }
    
}