// return largest element from matrix

import java.util.Scanner;

class Matrix
{
    private int Arr[] [];

    public Matrix(int A, int B)
    {
        Arr = new int [A] [B];
    }

    public void Accept()
    {
        System.out.println("please enter the element of matrix");

        Scanner sobj = new Scanner(System.in);

        int i = 0, j = 0;
        for(i = 0; i < Arr.length; i++)
        {
            for(j = 0; j < Arr[i].length; j++)
            {
                Arr[i][j] = sobj.nextInt();
            }
        }
    }

    public void Display()
    {
        System.out.println("Element of matrix");

        Scanner sobj = new Scanner(System.in);

        int i = 0, j = 0;
        for(i = 0; i < Arr.length; i++)
        {
            for(j = 0; j < Arr[i].length; j++)
            {
                Arr[i][j] = 
            }
        }
    }

    public int CountEven()
    {
        int i = 0, j = 0, iCount = 0;
        for(i = 0; i < Arr.length; i++)
        {
            for(j = 0; j < Arr[i].length; j++)
            {
                
            }
        }

        return 0;
    }

    public int Maximum()
    {
        return 0;
    }

    public float Average()
    {
        int i = 0, j = 0;
        for(i = 0; i < Arr.length; i++)
        {
            for(j = 0; j < Arr[i].length; j++)
            {
                Arr[i][j] = sobj.nextInt();
            }
        }

        return ((float)sum / (float))
    }
}

public class program539
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter no of rows");
        int iRow = sobj.nextInt();

        System.out.println("Enter no of column");
        int iCol = sobj.nextInt();

        Matrix mobj = new Matrix(iRow, iCol);


        mobj.Accept();

        mobj.Display();
        
        int iRet = 0;


    }   
}
