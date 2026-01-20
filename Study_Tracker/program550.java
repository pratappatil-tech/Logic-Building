import java.util.*;
import java.time.LocalDate;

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

    @Override
    public String toString()
    {
        return Subject+" | "+duration+" | "+Descrption;
    }
}

class program550
{
    public static void main(String A[])
    {
        LocalDate lobj = LocalDate.now();

        System.out.println(lobj);
    }
}