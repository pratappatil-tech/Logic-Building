import java.util.*;


class program783
{
    public static int FormIP(int iNo1, int iNo2, int iNo3, int iNo4)
    {
        iNo1 = iNo1 << 24;
        iNo2 = iNo2 << 16;
        iNo3 = iNo3 << 8;
        iNo4 = iNo4 << 0;

        int Ip = iNo1 | iNo2 | iNo3 | iNo4;

        return Ip;
    }

    public static void SplitIP(int IP)
    {
        int iNo1 = 0;
        int iNo2 = 0;
        int iNo3 = 0;
        int iNo4 = 0;

        int Mask1 = 0;
        int Mask2 = 0x00ff0000;
        int Mask3 = 0x0000ff00;
        int Mask4 = 0x000000ff;

        iNo1 = IP >> 24;
        iNo2 = IP & Mask2;
        iNo2 = iNo2 >> 16;

        iNo3 = IP & Mask3;
        iNo3 = iNo3 >> 8;

        iNo4 = IP & Mask4;

        System.out.println("IP Address is :");
        //System.err.println(iNo1+"."+iNo2+"."+iNo3+"."+iNo4);
        System.out.printf("%u\n",iNo1);
        System.out.printf("%u\n",iNo2);
        System.out.printf("%u\n",iNo3);
        System.out.printf("%u\n",iNo4);


    }
    public static void main(String[] args) 
    {
        Scanner sobj = new Scanner(System.in);
        
        System.out.println("Enter IP Address");
        int iNo1 = sobj.nextInt();
        int iNo2 = sobj.nextInt();
        int iNo3 = sobj.nextInt();
        int iNo4 = sobj.nextInt();

        int iRet = FormIP(iNo1,iNo2,iNo3,iNo4);

        System.out.println("Formed no contains ip address is "+ iRet);

        SplitIP(iRet);
    }
    
}