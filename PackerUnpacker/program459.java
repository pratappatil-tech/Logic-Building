import java.util.*;
import java.io.*;

class program458
{
    public static void main(String A[]) 
    {
        try
        {
            String str = "     Marvellous Infosystems Pune by piyush manohar khairnar     ";

            System.out.println("Original length :"+str.length());

            str = str.trim();

            System.out.println("Updated length :"+str.length());

            String Arr[] = str.split(" ");

            System.out.println("Number of tocken :"+Arr.length);

            int i = 0;

            for(i = 1; i < Arr.length; i++)
            {
                System.out.print(Arr);
            }

        }

        catch(Exception eobj)
        {}
    }    
}
