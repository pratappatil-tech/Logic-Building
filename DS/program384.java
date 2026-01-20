class node<T>
{
    public int data;
    public node<T> next;
}

class StackX<T>
{
    private node<T> first;
    private int iCount;

    public StackX()
    {
        this.first = null;
        this.iCount = 0;
    }

    public void Push(T no)           //InsertFirst
    {
        node<T> newn = new node<T>();

        newn.data = no;
        newn.next = null;

        newn.next = first;
        first = newn;

        iCount++;
    }

    public T Pop()                  //DeleteFirst
    {
        node<T> temp = this.first;

        if(this.first == null)
        {
            System.out.println("Unable to pop Stackk is empty");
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
            System.out.println("| "+temp.data+" |");
            temp = temp.next;
        }
    }

    public int Count()
    {
        return iCount;
    }
}

class program384 
{
    public static void main(String A[])
    {
        // StackX sobj = new StackX();
        // int iRet = 0;

        // sobj.Push(10);
        // sobj.Push(20);
        // sobj.Push(30);
        // sobj.Push(40);
        // sobj.Push(50);

        // sobj.Display();

        // iRet = sobj.Count();
        // System.out.println("No of element in stack : "+iRet);

        // iRet = sobj.Pop();
        // System.out.println("poped element from stack is :"+iRet);

        // iRet = sobj.Pop();
        // System.out.println("poped element from stack is :"+iRet);

        // iRet = sobj.Pop();
        // System.out.println("poped element from stack is :"+iRet);

        // sobj.Display();

        // iRet = sobj.Count();
        // System.out.println("No of element in stack : "+iRet);
        
    }   
}

