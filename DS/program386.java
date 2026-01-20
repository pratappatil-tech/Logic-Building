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

class program386 
{
    public static void main(String A[])
    {
        StackX<Integer> sobj1 = new StackX<>();
        int iRet = 0;

        sobj1.Push(10);
        sobj1.Push(20);
        sobj1.Push(30);
        sobj1.Push(40);
        sobj1.Push(50);

        sobj1.Display();

        iRet = sobj1.Count();
        System.out.println("No of element in stack : "+iRet);

        iRet = sobj1.Pop();
        System.out.println("poped element from stack is :"+iRet);

        iRet = sobj1.Pop();
        System.out.println("poped element from stack is :"+iRet);

        iRet = sobj1.Pop();
        System.out.println("poped element from stack is :"+iRet);

        sobj1.Display();

        iRet = sobj1.Count();
        System.out.println("No of element in stack : "+iRet);

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

        StackX<String> sobj = new StackX<>();
        int iRet1 = 0;
        String str = null;

        sobj.Push("java");
        sobj.Push("java");
        sobj.Push("java");
        sobj.Push("java");
        sobj.Push("java");

        sobj.Display();

        iRet1 = sobj.Count();
        System.out.println("No of element in stack : "+iRet);

        iRet1 = sobj.Pop();
        System.out.println("poped element from stack is :"+iRet);

        iRet1 = sobj.Pop();
        System.out.println("poped element from stack is :"+iRet);

        iRet1 = sobj.Pop();
        System.out.println("poped element from stack is :"+iRet);

        sobj.Display();

        iRet1 = sobj.Count();
        System.out.println("No of element in stack : "+iRet);
        
    }   
}



