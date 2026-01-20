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
                FileOutputStream foobj = new FileOutputStream(fobj);
                String str = "Jay Ganesh...";

                foobj.write(str);

            }
            else
            {
        
                System.out.println("File not present");
                return;
            }
            
        }

        catch(IOException iobj)
        {}
        catch(Exception eobj)
        {}
    }
}