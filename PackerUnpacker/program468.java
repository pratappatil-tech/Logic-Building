import java.util.*;
import java.io.*;
import MarvellousPackerUnpacker.MarvellousPacker;

class program468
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
