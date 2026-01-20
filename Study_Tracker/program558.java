import java.util.*;
import java.time.LocalDate;
import java.io.*;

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

    public double getduration()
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

    public void DisplayLog()
    {
        System.out.println("--------------------------------------------------------------------------");
        if(Database.isEmpty())
        {
            System.out.println("Nothing to Display as database is Empty");
            System.out.println("--------------------------------------------------------------------------");
            return;
        }

        System.out.println("Log report from Marvellous Study Tracker");
        System.out.println("--------------------------------------------------------------------------");

        for(StudyLog sobj : Database)
        {
            System.out.println(sobj);
        }
        System.out.println("--------------------------------------------------------------------------");
    }

    public void ExportCsv()
    {
        if(Database.isEmpty())
        {
            System.out.println("Nothing to Export as database is Empty");
            System.out.println("--------------------------------------------------------------------------");
            return;
        }

        String FileName = "MarvellousStudy.csv";

        //create new csv file
        try(FileWriter fwobj = new FileWriter(FileName))
        {
            // write csv hader
            fwobj.write("Date,Subject,duration,Description\n");

            //travel database
            for(StudyLog sobj : Database)
        {
            fwobj.write(sobj.getdate()+ ","+ 
                                    sobj.getSubject()+ ","+
                                    sobj.getduration()+ ","+
                                    sobj.getDescrption()+"," + "\n");
        }

        System.out.println("Log created Successfully");

        }
        catch(Exception eobj)
        {
            System.out.println("Exception occour while creating csv");
            System.out.println("report this issue to marvellous Infosystem");
        }
 
    }

    public void SummaryByDate()
    {
        System.out.println("--------------------------------------------------------------------------");
        if(Database.isEmpty())
        {
            System.out.println("Nothing to Display as database is Empty");
            System.out.println("--------------------------------------------------------------------------");
            return;
        }

        System.out.println("--------------------------------------------------------------------------");
        System.out.println("------------Summary By Date from Marvellous Study Tracker----------------");
        System.out.println("--------------------------------------------------------------------------");

        TreeMap <LocalDate, Double> tobj = new TreeMap<LocalDate, Double>();

        LocalDate lobj = null;
        double d , old;

        for(StudyLog sobj : Database)
        {
            lobj = sobj.getdate();

            if(tobj.containsKey(lobj))
            {
                old = tobj.put(lobj, d+old);
            }
            else
            {
                tobj.put(lobj,d);
            }
        }
        //Display the details as per date

        for(LocalDate ldobj : tobj.keySet())
        {
            System.out.println("Date : "+ldobj+" Total Study"+tobj.get(ldobj));
        }
        System.out.println("--------------------------------------------------------------------------");
    }

    public void SummaryBySubject()
    {
        System.out.println("--------------------------------------------------------------------------");
        if(Database.isEmpty())
        {
            System.out.println("Nothing to Display as database is Empty");
            System.out.println("--------------------------------------------------------------------------");
            return;
        }

        System.out.println("--------------------------------------------------------------------------");
        System.out.println("------------Summary By Subject from Marvellous Study Tracker----------------");
        System.out.println("--------------------------------------------------------------------------");

        TreeMap <String, Double> tobj = new TreeMap<String, Double>();

        String s;
        double d , old;

        for(StudyLog sobj : Database)
        {
            s= sobj.getSubject()
            s = sobj.getduration();

            if(tobj.containsKey(s))
            {
                old = tobj.put(s, d+old);
            }
            else
            {
                tobj.put(s,d);
            }
        }
        //Display the details as per date

        for(String str : tobj.keySet())
        {
            System.out.println("Subject : "+str+" Total Study"+tobj.get(str));
        }
        System.out.println("--------------------------------------------------------------------------");
    }
}

class program558          // StudyTrackerStarter
{
    public static void main(String A[])
    {
        StudyTracker stobj = new StudyTracker();

        Scanner Scannerobj = new Scanner(System.in);

        int iChoice = 0;

    System.out.println("--------------------------------------------------------------------------");
    System.out.println("---------------Welcome to Marvellous Study Tracker Application------------");
    System.out.println("--------------------------------------------------------------------------");       
    
    do
    {
        System.out.println("Please select apropriote option");
        System.out.println("1 : Insert new Study log into Database");
        System.out.println("2 : View All Study Log");
        System.out.println("3 : Summary of Study log by Date");
        System.out.println("4 : Summary of study log by subject");
        System.out.println("5 : Export Study log to csv file");
        System.out.println("6 : Exit the Application");

        iChoice = Scannerobj.nextInt();

        switch (iChoice)
        {
            case 1:    //Insert new Study log into Database
                stobj.InsertLog();
                break;
            
            case 2:   //View All Study Log
                stobj.DisplayLog();
                break;    
            case 3:        //Summary of Study log by Date
                stobj.SummaryByDate();
                break;

            case 4:         //Summary of Study log by subject
                stobj.SummaryBySubject();
                break;
            case 5:           //Export Study log to csv file
                stobj.ExportCsv();
                break;
            case 6:
                System.out.println("--------------------------------------------------------------------------");
                System.out.println("-----------------Thank you for using our Application----------------------");
                System.out.println("--------------------------------------------------------------------------");

                break;

            default:
            System.out.println("please enter valid choice");
        }
    }while(iChoice != 6);
    
    }
}