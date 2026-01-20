import java.util.Scanner;

class program52
{
    public static void main(String A[])
    {
        Scanner pobj = new Scanner(System.in);

        System.out.println("Enter your name : ");
        String name = pobj.nextLine();

        System.out.println("Enter your age : ");
        int Age = pobj.nextInt();

        System.out.println("Enter your marks : ");
        float Marks = pobj.nextFloat();

        System.out.println("Name : "+name);
        System.out.println("Age : "+Age);
        System.out.println("Marks : "+Marks);
        pobj.close();
    }
}