#include <iostream>
using namespace std;

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
//  not necessary here typedef struct node **PPNODE;

class DoublyCLL
{
private:
    PNODE first;
    PNODE last;
    int icount;

public:
    DoublyCLL();

    void Display();
    int Count();

    void InsertFirst(int);
    void InsertLast(int);
    void InsertAtPos(int,int);

    void DeleteFirst();
    void DeleteLast();
    void DeleteAtPos(int);
};

DoublyCLL :: DoublyCLL()
{
    cout<<"Inside Constructor\n";
    
    first = NULL;
    last = NULL;
    icount = 0;
}

void DoublyCLL :: InsertFirst(int no)
{
    PNODE newn = NULL;

    newn = new NODE;

    newn -> prev = NULL;
    newn -> data = no;
    newn -> next = NULL;

    if((first == NULL) && (last == NULL))      // LL is empty
    {
        first = newn;
        last = newn;
    }
    else                                       // at least one node
    {
        newn -> next = first;
        first -> prev = newn;
        first = newn;
    }
    last -> next = first;
    first -> prev = last;

    icount++;
}

void DoublyCLL :: InsertLast(int no)
{
    PNODE newn = NULL;

    newn = new NODE;

    newn -> prev = NULL;
    newn -> data = no;
    newn -> next = NULL;

    if((first == NULL) && (last == NULL))      // LL is empty
    {
        first = newn;
        last = newn;
    }
    else                                       // at least one node
    {
        last -> next = newn;
        newn -> prev = last;
        last = newn;
    }
    last -> next = first;
    first -> prev = last;
    
    icount++;
}

void DoublyCLL :: Display()
{
    PNODE temp = NULL;
    cout<<"Elements of Linked List are : \n";

    temp = first;

    if((first== NULL) && (last == NULL))
    {
        cout<<"Linked List is Empty\n";
        return;
    }

    do
    {
        cout<<"| "<<temp -> data <<" |  <=>";
        temp = temp -> next;
    }while(temp != first);

    cout<<"\n";    
}

int DoublyCLL :: Count()
{
    return icount;
}

void DoublyCLL :: DeleteFirst()
{
    if((first == NULL) && (last == NULL))     //LL Empty
    {
        return;
    }
    else if(first == last)                    //one node 
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else                                      //more than one node
    {
        first = first -> next;
        delete first -> prev;

        last -> next = first;
        first -> prev = last;

    }
    icount--;
}

void DoublyCLL :: DeleteLast()
{
    if((first == NULL) && (last == NULL))     //LL Empty
    {
        return;
    }
    else if(first == last)                    //one node 
    {
        delete last;
        first = NULL;
        last = NULL;
    }
    else                                      //more than one node
    {
        last = last -> prev;
        delete last->next;

        last -> next = first;
        first -> prev = last;
    }
    icount--;
}

void DoublyCLL :: InsertAtPos(int no,int pos)
{
    PNODE temp = NULL;
    PNODE newn = NULL;
    int icnt = 0;

    if((pos<1) || (pos > icount+1))
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == icount+1)
    {
        InsertLast(no);
    }
    else
    {
        newn = new NODE;
        newn -> next = NULL;
        newn->prev = NULL;
        newn->data = no;

        temp = first;

        for(icnt = 1;icnt < pos-1; icnt++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp->next->prev = newn;
        temp -> next = newn;
        newn -> prev = temp;

        icount++;
    }
}

void DoublyCLL :: DeleteAtPos(int pos)
{
    PNODE temp = NULL;
    PNODE target = NULL;
    int icnt = 0;

    if((pos<1) || (pos > icount))
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == icount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(icnt = 1;icnt < pos-1; icnt++)
        {
            temp = temp -> next;
        }

        target = temp -> next;

        temp -> next = target -> next;
        target -> next -> prev = temp;

        delete target;

        icount--;
    }
}


int main()
{
    DoublyCLL dobj;
    int iRet = 0;

    dobj.InsertFirst(51);
    dobj.InsertFirst(21);
    dobj.InsertFirst(11);

    dobj.InsertLast(101);
    dobj.InsertLast(111);
    dobj.InsertLast(121);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of Element in LL are :"<<iRet<<"\n";

    dobj.InsertAtPos(105,5);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of Element in LL are :"<<iRet<<"\n";

    dobj.DeleteAtPos(5);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of Element in LL are :"<<iRet<<"\n";

    return 0;
}