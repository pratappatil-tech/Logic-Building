import java.util.*;
import java.io.*;

class program465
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

                int i = 0, j = 0;
                int iRet = 0;

                //pack file object
                FileOutputStream foobj = new FileOutputStream(Packobj);

                // buffer for read and write activity
                byte Buffer[] = new byte[1024];
                 
                String Header = null;
                // directory traversal
                for(i = 0; i < Arr.length; i++)
                {
                    Header = Arr[i].getName() + " " + Arr[i].length();

                    //loop to form 100 byte header
                    for(j = Header.length(); j < 100; j++)
                    {
                        Header = Header + " ";
                    }
                    //Write header into packed file
                    foobj.write(Header.getBytes());// string convert into byte

                    //open file from directory for reading
                    FileInputStream fiobj = new FileInputStream(Arr[i]);
                    while(bRet = fiobj.read(Buffer) != -1)
                    {
                        foobj.write(Buffer,0,iRet);
                    }
                    fiobj.close();
                }
                System.out.println("Packing activity done");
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
