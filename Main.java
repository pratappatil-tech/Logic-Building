import java.util.*;

class Main
{
    public static void main(String[] args)
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter your name : ");
        String name = sobj.nextLine();

        System.out.println("Your name is : " + name);

        sobj.close(); // if you’re done reading input
    }
}