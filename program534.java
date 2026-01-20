// hello demo madam nayan ppa level for radar
// nayan madam level radar

import java.util.*;

class program534
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter word :");
        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+", " ");

        String tokens[] = str.split(" ");

        StringBuilder sb = null;

        if(str.equals(new String(sb)))
        {
            sb = new StringBuilder(str);

            sb.reverse();
            System.out.println(sb);
        }
       
    }
}