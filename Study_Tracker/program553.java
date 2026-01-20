import java.util.*;
import java.time.LocalDate;

// Done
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

class StudyTracker
{
    // datastcture to hold the data about study
    private ArrayList<StudyLog> Database = new ArrayList<StudyLog>();

    public void InsertLog()
    {
        Scanner Scannerobj = new Scanner(System.in);

        System.out.println("--------------------------------------------------------------------------");
        System.out.println("------------Please enter the valid details of your study------------------");
        System.out.println("--------------------------------------------------------------------------");

        LocalDate Dateobj = LocalDate.now();

        System.out.println("Please provide the name of subject like C/C++/Java/OS/DS");
        String sub = Scannerobj.nextLine();

        System.out.println("Enter the time period of your study in hours");
        double dur = Scannerobj.nextDouble();
        Scannerobj.nextLine();

        System.out.println("Please provide thr description of study for future reference");
        String desc = Scannerobj.nextLine();
        
        StudyLog studyobj = new StudyLog(Dateobj, sub, dur, desc);

        Database.add(studyobj);

        System.out.println("Study log stored Successfully");
        System.out.println("--------------------------------------------------------------------------");
        
    }
}

class program553          // StudyTrackerStarter
{
    public static void main(String A[])
    {
        StudyTracker stobj = new StudyTracker();

        stobj.InsertLog();
    }
}