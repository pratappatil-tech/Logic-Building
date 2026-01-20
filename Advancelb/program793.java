// accept a no from user and check whether the no is poewr of two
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
            if(iCount >= 2)
            {
                break;
            }
        }

        if(iCount == 1)
        {
            System.out.println("Number is power of two");
        }
        else
        {
            System.out.println("Number us not powewr of two");
        }

    }
    
}