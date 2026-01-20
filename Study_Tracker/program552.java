import java.util.*;
import java.time.LocalDate;

class StudyLog
{
    public LocalDate date;
    public String Subject;
    public double duration;
    public String Descrption;
    

    public StudyLog(LocalDate A,String B, Double C, String D)
    {
        this.date = A;
        this.Subject = B;
        this.duration = C;
        this.Descrption =D;
    }

    @Override
    public String toString()
    {
        return date+" | "+ Subject+" | "+duration+" | "+Descrption;
    }

    public LocalDate getdate()
    {
        return date;
    }

    public String getSubject()
    {
        return Subject;
    }

    public double gerduration()
    {
        return duration;
    }

    public String getDescrption()
    {
        return Descrption;
    }
}

class program552
{
    public static void main(String A[])
    {
        StudyLog sobj1 = new StudyLog(LocalDate.now(),"C", 2.5, "pointer and Array");
        StudyLog sobj2 = new StudyLog(LocalDate.now(),"C++", 2.5, "pointer and Array");
        StudyLog sobj3 = new StudyLog(LocalDate.now(),"java", 2.5, "pointer and Array");
        StudyLog sobj4 = new StudyLog(LocalDate.now(),"C", 1.5, "pointer and Array");
        StudyLog sobj5 = new StudyLog(LocalDate.now(),"C", 0.5, "pointer and Array");

        ArrayList<StudyLog> aobj = new ArrayList<StudyLog>();

        aobj.add(sobj1);
        aobj.add(sobj2);
        aobj.add(sobj3);
        aobj.add(sobj4);
        aobj.add(sobj5);

        for(StudyLog sobj : aobj)
        {

            System.out.println(sobj.getSubject());
            System.out.println(sobj.gerduration());
          
            
        }
    }
}