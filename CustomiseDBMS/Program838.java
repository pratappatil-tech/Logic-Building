import java.util.*;
import java.io.*;

class Employee  implements Serializable
{
    public int EmpID;
    public String EmpName;
    public int EmpAge;
    public String EmpAddress;
    public int EmpSalary;

    private static int Counter = 1;
    
    public Employee( String b, int c, String d,int e)
    {
        this.EmpID = Counter++;
        this.EmpName = b;
        this.EmpAge = c;
        this.EmpAddress = d;
        this.EmpSalary = e;
    }

    public void DisplayInformation()
    {
        System.out.println(" ID :"+EmpID+" Name : "+ this.EmpName+" Age :"+EmpAge+" Address :"+EmpAddress+ " Salary :"+EmpSalary);
    }

    public String toString()
    {
        return " ID :"+EmpID+" Name : "+ this.EmpName+" Age :"+EmpAge+" Address :"+EmpAddress+ " Salary :"+EmpSalary;
    }
}

class Program838
{
    public static void main(String A[]) throws Exception
    {
        Employee eobj1 = new Employee( "patu", 25, "pune", 21000);

        FileOutputStream fos = new FileOutputStream("LBData.ser");
        ObjectOutputStream oos = new ObjectOutputStream(fos);

        oos.writeObject(eobj1);

        oos.close();
        fos.close();

        System.out.println("Data Written into the file is :"+eobj1);

    }
    
}
