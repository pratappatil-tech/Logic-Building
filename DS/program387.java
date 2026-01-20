class node<T>
{
    public T data;
    public node<T> next;
}

class QueueX<T>
{
    private node<T> first;
    private int iCount;

    public QueueX()
    {
        this.first = null;
        this.iCount = 0;
    }

    public void Enqueue(T no)           //InsertLast
    {
        node<T> newn = new node<T>();
        node<T> temp = null;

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

    public T Dequeue()                  //DeleteFirst
    {
        node<T> temp = this.first;

        if(this.first == null)
        {
            System.out.println("Unable to remove as queue empty");
            return null;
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
        node<T> temp = null;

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

class program387 
{
    public static void main(String A[])
    {
        QueueX<Double> sobj = new QueueX<>();
        int iRet = 0;
        double dRet = 0.0f;

        sobj.Enqueue(10.0);
        sobj.Enqueue(20.0);
        sobj.Enqueue(30.0);
        sobj.Enqueue(40.0);
        sobj.Enqueue(50.0);

        sobj.Display();

        iRet = sobj.Count();
        System.out.println("No of element in queue : "+iRet);

        dRet = sobj.Dequeue();
        System.out.println("poped element from queue is :"+dRet);

        dRet = sobj.Dequeue();
        System.out.println("poped element from queue is :"+dRet);

        dRet = sobj.Dequeue();
        System.out.println("poped element from queue is :"+dRet);

        sobj.Display();

        iRet = sobj.Count();
        System.out.println("No of element in queue : "+iRet);
        
    }   
}

