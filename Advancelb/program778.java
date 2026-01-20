import java.util.*;

class IPForming
{
    public int A,B,C,D;

    public IPForming(int a, int b, int c, int d)
    {
        A = a;
        B = b;
        C = c;
        D = d;
    }

    public int FormIP()
    {
        return 0;
    }
}

class program778
{
    public static void main(String[] args) 
    {
        Scanner sobj = new Scanner(System.in);
        
        System.out.println("Enter IP Address");
        int iNo1 = sobj.nextInt();
        int iNo2 = sobj.nextInt();
        int iNo3 = sobj.nextInt();
        int iNo4 = sobj.nextInt();

        IPForming iobj = new IPForming(iNo1, iNo2, iNo3, iNo4);

        int iRet = iobj.FormIP();

        System.out.println("Formed no contains ip address is "+ iRet);
    }
    
}