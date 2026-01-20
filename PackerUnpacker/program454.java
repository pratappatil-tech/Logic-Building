import java.util.*;
import java.io.*;

class program454
{
    public static void main(String A[]) 
    {
        try
        {
            String Header = "PPA.txt 30";

            System.out.println(" Header Size is : "+Header.length());

            int i = 0;

            for(i = Header.length(); i < 100; i++)
            {
                Header = Header + " ";
            }

            System.out.println(" Header Size is : "+Header.length());

            System.out.println(" Header updated is : "+Header);


        }

        catch(Exception eobj)
        {}
    }    
}
