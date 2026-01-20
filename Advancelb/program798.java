// Segrigation problem statement
import java.util.*;

//O(N)
class program798 

{

    public static void main(String[] args) 
    {
        Scanner sobj = new Scanner(System.in);
        
        int Arr[] = {0,1,0,0,1,0,0,1};

        int iStart = 0;
        int iEnd = Arr.length-1;

        while (iStart < iEnd) 
        {
            if(Arr[iStart] == 0)
            {
                iStart++;
            }
            else if(Arr[iEnd] == 1)
            {
                iEnd--;
            }
            else
            {
                Arr[iStart]
            }
        }

        System.out.println("Segregated array is :");
        for(int i = 0; i < Arr.length; i++)
        {
            System.out.print(Arr[i]+"\t");
        }
        System.out.println();           

    }
    
}