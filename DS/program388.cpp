#include <iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
};

class StackX
{
private:
    struct node *first;
    int iCount;

public:
    StackX();

    void Push(int);

    int Pop();

    void Display();

    int Count();
};

StackX ::StackX()
{
    first = NULL;
    iCount = 0;
}

void StackX ::Push(int no)
{
    struct node *newn = NULL;

    newn = new struct node;

    newn->data = no;
    newn->next = NULL;

    newn->next = first;
    first = newn;
    iCount++;
}

int StackX ::Pop()
{
    struct node *temp = NULL;

    temp = first;

    if (first == NULL)
    {
        cout << "Unable to pop stack is empty\n";
        return NULL;
    }
    else
    {
        first = first->next;
        iCount--;

        return temp->data;        
    }
}

void StackX ::Display()
{
    struct node *temp = NULL;

    temp = first;

    while (temp != NULL)
    {
        cout << "| " << temp->data << " | -";
        temp = temp->next;
    }
    cout << "\n";
}

int StackX :: Count()
{
    return iCount;
}

int main()
{
    StackX * sobj = new StackX();
    int iRet = 0;

    sobj->Push(10);
    sobj->Push(20);
    sobj->Push(30);
    sobj->Push(40);
    sobj->Push(50);

    sobj->Display();
    iRet = sobj->Count();
    cout << "count is :" << iRet << "\n";

    iRet = sobj->Pop();
    cout<<"The element poped is :"<<iRet<<"\n";

    iRet = sobj->Pop();
    cout<<"The element poped is :"<<iRet<<"\n";

    iRet = sobj->Pop();
    cout<<"The element poped is :"<<iRet<<"\n";

    sobj->Display();
    iRet = sobj->Count();
    cout << "count is :" << iRet << "\n";

    return 0;
}