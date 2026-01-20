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

    @Override
    public String toString()
    {
        return Subject+" | "+duration+" | "+Descrption;
    }
}

class program549
{
    public static void main(String A[])
    {
        StudyLog sobj1 = new StudyLog("C", 2.5, "pointer and Array");
        StudyLog sobj2 = new StudyLog("C++", 2.5, "pointer and Array");
        StudyLog sobj3 = new StudyLog("java", 2.5, "pointer and Array");
        StudyLog sobj4 = new StudyLog("C", 1.5, "pointer and Array");
        StudyLog sobj5 = new StudyLog("C", 0.5, "pointer and Array");

        ArrayList<StudyLog> aobj = new ArrayList<StudyLog>();

        aobj.add(sobj1);
        aobj.add(sobj2);
        aobj.add(sobj3);
        aobj.add(sobj4);
        aobj.add(sobj5);

        for(StudyLog sobj : aobj)
        {
            if(sobj.duration >= 1.5)
            {
                System.out.println(sobj);
            }
            
        }
    }
}