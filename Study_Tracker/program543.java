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
}

class program543
{
    public static void main(String A[])
    {
        StudyLog sobj1 = new StudyLog("C", 2.5, "pointer and Array");

        sobj1.Display();
    }
}