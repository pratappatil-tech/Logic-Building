// accept a no from and check whether is even or odd without using mod operator

import java.util.*;


class program785
{

    public static void main(String[] args) 
    {
        Scanner sobj = new Scanner(System.in);
        
        System.out.println("Enter number : ");
        int no = sobj.nextInt();

        if(no & 0x00000001)                         // error
        {
            System.out.println("Number is odd");
        }
        else
        {
            System.out.println("Number is even");
        }
    }
    
}