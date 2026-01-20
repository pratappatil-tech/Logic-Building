import java.util.*;

class Employee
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
}

class Program832
{
    public static void main(String A[])
    {
        Employee eobj1 = new Employee( Amit, 25, pune, 21000);
        Employee eobj2 = new Employee( sagar, 25, pune, 21000);
        Employee eobj3 = new Employee( puja, 25, pune, 21000);
        Employee eobj4 = new Employee( Patu, 25, pune, 21000);

        System.out.println(eobj1.EmpID);
        System.out.println(eobj2.EmpID);
        System.out.println(eobj3.EmpID);
        System.out.println(eobj4.EmpID);
    }
    
}
