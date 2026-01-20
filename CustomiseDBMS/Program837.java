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

    public String toString()
    {
        return " ID :"+EmpID+" Name : "+ this.EmpName+" Age :"+EmpAge+" Address :"+EmpAddress+ " Salary :"+EmpSalary;
    }
}

class Program836
{
    public static void main(String A[])
    {
        LinkedList<Employee> lobj = new LinkedList<>();

        Employee eobj1 = new Employee( "Amit", 25, "pune", 21000);
        Employee eobj2 = new Employee( "sagar", 25, "pune", 21000);
        Employee eobj3 = new Employee( "puja", 25, "pune", 21000);
        Employee eobj4 = new Employee( "Patu", 25, "pune", 21000);

        lobj.add(eobj1);
        lobj.add(eobj2);
        lobj.add(eobj3);
        lobj.add(eobj4);

        for(Employee eobj : lobj)
        {
            System.out.println(eobj);
        }

      
    }
    
}
