import java.util.*;
import java.io.*;

class program450
{
    public static void main(String A[]) 
    {
        try
        {
            Scanner sobj = new Scanner(System.in);

            System.out.println("Enter the name of directory :");
            String DirName = sobj.nextLine();

            File fobj = new File(DirName);

            if((fobj.exists()) && (fobj.isDirectory()))
            {
                System.out.println("Directory is present");

                File Arr[] = fobj.listFiles();

                System.out.println("NO of files in Directory are :"+Arr.length);

                int i = 0;

                for(i = 0; i < Arr.length; i++)
                {
                    System.out.println("File Name is :"+Arr[i].getName()+"  File Size is :"+Arr[i].length());
    
                }
            }
            else
            {
                System.out.println("Directory is not present");
            }
        }
        catch(Exception eobj)
        {}
    }    
}
