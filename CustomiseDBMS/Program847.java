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

class MarvellousDBMS implements Serializable
{
    private LinkedList <Employee> Table;

    public MarvellousDBMS()
    {
        System.out.println("Marvellous DBMS Started Successfully ...");
        Table = new LinkedList<>();
    }

    // 1, patu, 21, pune , 21000
    public void InsertIntoTable(String name, int age, String Address, int salary)
    {
        Employee eobj = new Employee(name, age, Address, salary);

        Table.add(eobj);

        System.out.println("Marvellous DBMS : > New record insterted Successfully");
    }

    public void SelectStarFrom()
    {

    }

    public void TakeBackup()
    {
        try
        {
            FileOutputStream fos = new FileOutputStream("Marvellous.ser");
            ObjectOutputStream oos = new ObjectOutputStream(fos);

            oos.writeObject(this.Table);
        }
        catch(Exception eobj)
        {
            System.out.println("Exception Occer ...");
        }
        

                
    }

    public static MarvellousDBMS RestoreBackup(path)
    {
        try
        {
            MarvellousDBMS ret = null;

            FileInputStream fis = new FileInputStream(path);
            ObjectInputStream ois = new ObjectInputStream(fis);

            ret = (MarvellousDBMS) ois.readObject();
            return ret;
        }
        catch(Exception eobj)
        {
            System.out.println("Exception Occer ...");
        }
        

                
    }

    public void SelectSpecificID(int id)
    {
        boolean found = false;

        for(Employee eref : Table)
        {
            if(eref.EmpID == id)
            {
                found = true;
                System.out.println(eref);
                break;
            }
        }

        if(found == false)
        {
            System.out.println("Emplyee with specifiv id not found");
        }
    }

    public void SelectSpecificname(String name)
    {
        boolean found = false;

        for(Employee eref : Table)
        {
            if(name.equals(eref.EmpName))
            {
                found = true;
                System.out.println(eref);
                
            }
        }

        if(found == false)
        {
            System.out.println("Emplyee with specifiv id not found");
        }
    }

    public void DeleteSpecificID(int id)
    {
        boolean found = false;
        int index = 0;

        for(Employee eref : Table)
        {
            if(eref.EmpID == id)
            {
                found = true;
                
                break;
            }
            index++;
        }

        if(found == false)
        {
            System.out.println("Emplyee with specifiv id not found");
        }
        else
        {
            Table.remove(index);
            System.out.println("data remove successfully");
        }
    }
}

class Program847
{
    public static void main(String A[]) throws Exception
    {
        MarvellousDBMS mobj = MarvellousDBMS.RestoreBackup();

        if(mobj == null)
        {
            System.out.println("Unable to restrove Backup");

            mobj = new MarvellousDBMS();
        }

        Scanner sobj = new Scanner(System.in);

        int iOption = 0;
        int age = 0;
        int salary = 0;
        int id = 0;

        String Address = "";
        String name = "";


        System.out.println("-------------------------------------------------------------------");
        System.out.println("-------------------------- Marvellous DBMS ------------------------");
        System.out.println("-------------------------------------------------------------------");

        while(iOption != 20)
        {
            

            System.out.println("-------------------------------------------------------------------");
            System.out.println("1 : Insert into Employee");
            System.out.println("2 : Select * from Employee");
            System.out.println("3 : Take a backup of Table");
            System.out.println("4 : Select * from Employee where EmpID = ");
            System.out.println("5 : Select * from Employee where Empname = ");
            System.out.println("6 : delete from Employee where EmpID = ");
            System.out.println("20 : Terminate the DBMS");
            System.out.println("-------------------------------------------------------------------");

            System.out.println("Please Select the desired operation on Database");
            iOption = sobj.nextInt();

            if(iOption == 1)
            {
                System.out.println("Enter the that you want to insert");

                sobj.nextLine();

                System.out.println("Enter name");
                name = sobj.nextLine();

                System.out.println("Enter age");
                age = sobj.nextInt();

                System.out.println("Enter Address");
                Address = sobj.nextLine();

                sobj.nextLine();

                System.out.println("Enter salary");
                salary = sobj.nextInt();

                mobj.InsertIntoTable("sagar", 21, "pune", 210000);

            }
            else if(iOption == 2)
            {

            }
            else if(iOption == 3)
            {
                mobj.TakeBackup();

            }
            else if(iOption == 4)
            {
                sobj.nextLine();

                System.out.println("Enter the id");
                id = sobj.nextInt();

                mobj.SelectSpecificID(id);

            }
            else if(iOption == 5)
            {
                sobj.nextLine();

                System.out.println("Enter the name of employee");
                name = sobj.nextLine();

                mobj.SelectSpecificname(name);

            }
            else if(iOption == 6)
            {
                sobj.nextLine();

                System.out.println("Enter the id");
                id = sobj.nextInt();

                mobj.DeleteSpecificID(id);

            }
            else if(iOption == 20)
            {
                System.out.println("Thank you for usin");
                mobj = null;
                System.gc();
                break;
            }

        }

    }
    
}
