import java.util.*;
import java.io.*;

class program439
{
    public static void main(String A[])
    {
        try
        {   
            Scanner sobj = new Scanner(System.in);

            System.out.println("Enter File name you want to :");
            String Fname = sobj.nextLine();

            File fobj = new File(Fname);

            if(fobj.exists())
            {
                FileInputStream fiobj = new FileInputStream(fobj);

                byte Arr[] = new byte[10];

                int iRet = fiobj.read(Arr);
                String str = new String(Arr);

                System.out.println("data from file :"+str);
                System.out.println("return value of read is :"+iRet);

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