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
        int iMask = 0x00000001;
        int i = 0;

        for(i = 1; i < 32; i++)
        {
            if((no & iMask) == iMask)
            {
                iCount++;
            }
            iMask <<= 1;
        }

    }
    
}