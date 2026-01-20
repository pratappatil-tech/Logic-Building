import java.util.*;
import java.io.*;

class program434
{
    public static void main(String A[])
    {
        try
        {   
            Scanner sobj = new Scanner(System.in);

            System.out.println("Enter File name :");
            String Fname = sobj.nextLine();

            File fobj = new File(Fname);

            if(fobj.exists())
            {
                System.out.println("File Already Exist");
            }
            else
            {
                fobj.createNewFile();
                System.out.println("File sucessfully created");
            }
            
        }

        catch(IOException iobj)
        {}
        catch(Exception eobj)
        {}
    }
}