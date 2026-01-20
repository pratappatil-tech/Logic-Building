import java.util.*;
import java.io.*;

class program475
{
    public static void main(String A[]) 
    {
        try
        {
            String Header = null;
            File fobjnew = null;
            Scanner sobj = new Scanner(System.in);
            int FileSize = 0,iRet = 0, iCountFile = 0;

            System.out.println("Enter the name of file which contain packed data :");
            String PackName = sobj.nextLine();

            File fobj = new File(PackName);

            //if packed file is not present
            if(!fobj.exists())
            {
                System.out.println("Unable to access");
            }

            System.out.println("Pack file open succcessfully");

            FileInputStream fiobj = new FileInputStream(fobj);

            //buffer to read header
            byte HeaderBuffer[] = new byte[100];

            //scan the pack file to extract the files from it
            while((iRet = fiobj.read(HeaderBuffer,0,100)) != -1);
            {
                //convert byte array to string
            Header = new String(HeaderBuffer);


            Header = Header.trim();

            //tockenize the header into two parts
            String Tokens[] = Header.split(" ");

            
            fobjnew = new File(Tokens[0]);
            fobjnew.createNewFile();


            FileSize = Integer.parseInt(Tokens[1]);
            
            //create new buffer to store file data
            byte Buffer[] = new byte[FileSize];

            FileOutputStream foobj = new FileOutputStream(fobjnew);

            //read the data from packed file
            fiobj.read(Buffer,0,FileSize);
            
            // write the data into extracted file
            foobj.write(Buffer, 0,FileSize);

            System.out.println("File Unpack with name : "+Tokens[0]+"size : "+Tokens[1]);

            iCountFile++;

            foobj.close();

            }//End of while

            System.out.println("Total no of files unpack : "+iCountFile);

            fiobj.close();
            
        }
        catch(Exception eobj)
        {}
    }// End of main
}// End of program467 class
