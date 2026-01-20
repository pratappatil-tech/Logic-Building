#include <iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
};

class QueueX
{
private:
    struct node *first;
    int iCount;

public:
    QueueX();

    void Enqueue(int);

    int Dequeue();

    void Display();

    int Count();
};

QueueX :: QueueX()
{
    first = NULL;
    iCount = 0;
}

void QueueX :: Enqueue(int no)
{
    struct node *temp = NULL;
    struct node *newn = NULL;

    newn = new struct node;

    newn->data = no;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;

    }
    iCount++;
}

int QueueX :: Dequeue()
{
    struct node *temp = NULL;

    temp = first;

    if (first == NULL)
    {
        cout << "Unable remove Queue is empty\n";
        return NULL;
    }
    else
    {
        first = first->next;
        iCount--;

        return temp->data;        
    }
}

void QueueX ::Display()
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

int QueueX :: Count()
{
    return iCount;
}

int main()
{
    QueueX * sobj = new QueueX();
    int iRet = 0;

    sobj->Enqueue(10);
    sobj->Enqueue(20);
    sobj->Enqueue(30);
    sobj->Enqueue(40);
    sobj->Enqueue(50);

    sobj->Display();
    iRet = sobj->Count();
    cout << "count is :" << iRet << "\n";

    iRet = sobj->Dequeue();
    cout<<"The element poped is :"<<iRet<<"\n";

    iRet = sobj->Dequeue();
    cout<<"The element poped is :"<<iRet<<"\n";

    iRet = sobj->Dequeue();
    cout<<"The element poped is :"<<iRet<<"\n";

    sobj->Display();
    iRet = sobj->Count();
    cout << "count is :" << iRet << "\n";

    return 0;
}