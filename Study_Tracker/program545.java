import java.util.*;

class StudyLog
{
    public String Subject;
    public double duration;
    public String Descrption;

    public StudyLog(String A, Double B, String C)
    {
        this.Subject = A;
        this.duration = B;
        this.Descrption = C;
    }

    public void Display()
    {
        System.out.println(Subject+" | "+duration+" | "+Descrption);
    }

    public String toString()
    {
        return "Inside ToString";
    }
}

class program545
{
    public static void main(String A[])
    {
        StudyLog sobj1 = new StudyLog("C", 2.5, "pointer and Array");
        StudyLog sobj2 = new StudyLog("C", 2.5, "pointer and Array");
        StudyLog sobj3 = new StudyLog("C", 2.5, "pointer and Array");

        System.out.println(sobj1);
        System.out.println(sobj2);
        System.out.println(sobj3);
    }
}