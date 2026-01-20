class node
{
    public int data;
    public node next;
}

class QueueX
{
    private node first;
    private int iCount;

    public QueueX()
    {
        this.first = null;
        this.iCount = 0;
    }

    public void Enqueue(int no)           //InsertLast
    {
        node newn = new node();
        node temp = null;

        newn.data = no;
        newn.next = null;

        if(this.first == null)
        {
            this.first = newn;
        }
        else
        {
            temp = this.first;
            
            while(temp.next != null)
            {
                temp = temp.next;
            }
            temp.next = newn;
        }

        iCount++;
    }

    public int Dequeue()                  //DeleteFirst
    {
        node temp = this.first;

        if(this.first == null)
        {
            System.out.println("Unable to remove as queue empty");
            return -1;
        }
        else
        {
            first = first.next;
            iCount--;

            return temp.data;
        }
        
    }

    public void Display()
    {
        node temp = null;

        temp = this.first;

        while(temp != null)
        {
            System.out.print("| "+temp.data+" | -");
            temp = temp.next;
        }
        System.out.println();
    }

    public int Count()
    {
        return iCount;
    }
}

class program381 
{
    public static void main(String A[])
    {
        QueueX sobj = new QueueX();
        int iRet = 0;

        sobj.Enqueue(10);
        sobj.Enqueue(20);
        sobj.Enqueue(30);
        sobj.Enqueue(40);
        sobj.Enqueue(50);

        sobj.Display();

        iRet = sobj.Count();
        System.out.println("No of element in queue : "+iRet);

        iRet = sobj.Dequeue();
        System.out.println("poped element from queue is :"+iRet);

        iRet = sobj.Dequeue();
        System.out.println("poped element from queue is :"+iRet);

        iRet = sobj.Dequeue();
        System.out.println("poped element from queue is :"+iRet);

        sobj.Display();

        iRet = sobj.Count();
        System.out.println("No of element in queue : "+iRet);
        
    }   
}
