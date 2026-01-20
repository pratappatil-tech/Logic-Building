import java.util.*;
import java.io.*;

class program443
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

                int iRet = 0;

                System.out.println("Data from file is : ");

                while((iRet = fiobj.read(Arr)) != -1)
                {
                    String str = new String(Arr,0,iRet);
                    System.out.println(str);
                }
                    System.out.println("value of iRet at the end : " +iRet);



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