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

    dobj.DeleteFirst();

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of Element in LL are :"<<iRet<<"\n";

    dobj.DeleteLast();

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of Element in LL are :"<<iRet<<"\n";

    return 0;
}