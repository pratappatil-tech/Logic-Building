import java.util.*;
import java.io.*;

class MarvellousPacker
{
    private String PackName;
    private String DirName;

    public MarvellousPacker(String A, String B)
    {
        this.PackName = A;
        this.DirName = B;
    }

    public void PackingActivity()
    {
        try
        {
            System.out.println("________________________________________________________________________");
            System.out.println("_____________________________PackerUnpacker_____________________________");
            System.out.println("________________________________________________________________________");
            System.out.println("_____________________________Packing Actuvity___________________________");

            int  i = 0, j = 0,iRet = 0, iCountFile = 0;

            File fobj = new File(DirName);

            //check the existance of directory
            if((fobj.exists()) && (fobj.isDirectory()))
            {
                System.out.println(DirName+" is successfully open");


            File Packobj = new File(PackName);

            //create a pack file
            boolean bRet = Packobj.createNewFile();

            if(bRet == false)
            {
                System.out.println("Unable to create Pack file");
                return;
            }

            System.out.println("pack file is created with name "+PackName);

                //retrive all files from directory
                File Arr[] = fobj.listFiles();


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
                    iCountFile++;
                }
                System.out.println("Packing activity done");

                System.out.println("________________________________________________________________________");
                System.out.println("____________________________Statisticalreport___________________________");
                System.out.println("________________________________________________________________________");

                //To be add
                System.out.println("Total file pacl"+iCountFile);

                System.out.println("________________________________________________________________________");
                System.out.println("____________________Thank You For Using Our Application__________________");
                System.out.println("________________________________________________________________________");
            }
            else
            {
                System.out.println("Directory is not present");
            }
        }//end of try
        catch(Exception eobj)
        {}
    }//End of packing activity function
}// End of Marvellous packer class

class program467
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

            MarvellousPacker mobj = new MarvellousPacker(PackName , DirName);
            mobj.PackingActivity();

        }
        catch(Exception eobj)
        {}
    }// End of main
}// End of program467 class
