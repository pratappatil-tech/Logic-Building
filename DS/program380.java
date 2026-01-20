class node
{
    public int data;
    public node next;
}

class StackX
{
    private node first;
    private int iCount;

    public StackX()
    {
        this.first = null;
        this.iCount = 0;
    }

    public void Push(int no)           //InsertFirst
    {
        node newn = new node();

        newn.data = no;
        newn.next = null;

        newn.next = first;
        first = newn;

        iCount++;
    }

    public int Pop()                  //DeleteFirst
    {
        node temp = this.first;

        if(this.first == null)
        {
            System.out.println("Unable to pop Stackk is empty");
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
            System.out.println("| "+temp.data+" |");
            temp = temp.next;
        }
    }

    public int Count()
    {
        return iCount;
    }
}

class program380 
{
    public static void main(String A[])
    {
        StackX sobj = new StackX();
        int iRet = 0;

        sobj.Push(10);
        sobj.Push(20);
        sobj.Push(30);
        sobj.Push(40);
        sobj.Push(50);

        sobj.Display();

        iRet = sobj.Count();
        System.out.println("No of element in stack : "+iRet);

        iRet = sobj.Pop();
        System.out.println("poped element from stack is :"+iRet);

        iRet = sobj.Pop();
        System.out.println("poped element from stack is :"+iRet);

        iRet = sobj.Pop();
        System.out.println("poped element from stack is :"+iRet);

        sobj.Display();

        iRet = sobj.Count();
        System.out.println("No of element in stack : "+iRet);
        
    }   
}
