// accept a no from user and check whether the no is poewr of two
import java.util.*;


class program794

{

    public static void main(String[] args) 
    {
        Scanner sobj = new Scanner(System.in);
        
        System.out.println("Enter number : ");
        int no = sobj.nextInt();


        if((no & (no-1)) == 0)
        {
            System.out.println("Number is power of two");
        }
        else
        {
            System.out.println("Number us not powewr of two");
        }

    }
    
}