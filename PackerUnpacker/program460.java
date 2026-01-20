import java.util.*;
import java.io.*;

class program460
{
    public static void main(String A[]) 
    {
        try
        {
            Scanner sobj = new Scanner(System.in);

            System.out.println("Enter the name of directory that you want pack :");
            String DirName = sobj.nextLine();

            System.out.println("Enter the name of filr that you want to create for packing :");
            String PackName = sobj.nextLine();

            File Packobj = new File(PackName);

            boolean bRet = Packobj.createNewFile();

            if(bRet == false)
            {
                System.out.println("Unable to create Pack file");
                return;
            }

            File fobj = new File(DirName);

            if((fobj.exists()) && (fobj.isDirectory()))
            {
                System.out.println("Directory is present");

                File Arr[] = fobj.listFiles();

                System.out.println("NO of files in Directory are :"+Arr.length);

                int i = 0;
                boolean iRet = false;

                FileOutputStream foobj = new FileOutputStream(Packobj);
                byte Buffer[] = new byte[1024];
                 
                for(i = 0; i < Arr.length; i++)
                {
                    System.out.println("File Name is :"+Arr[i].getName()+"  File Size is :"+Arr[i].length());
                    
                    FileInputStream fiobj = new FileInputStream(Arr[i]);

                    while(iRet = fiobj.read(Buffer) != -1)
                    {
                        foobj.write(Buffer,0,iRet);
                    }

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
