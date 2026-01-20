#include <iostream>
using namespace std;

template<class T>
struct node
{
    T data;
    struct node<T> *next;
};

template<class T>
class StackX
{
private:
    struct node<T> *first;
    int iCount;

public:
    StackX();

    void Push(T);

    T Pop();

    void Display();

    int Count();
};

template<class T>
StackX<T> ::StackX()
{
    first = NULL;
    iCount = 0;
}

template<class T>
void StackX<T> ::Push(T no)
{
    struct node<T> *newn = NULL;

    newn = new struct node<T>;

    newn->data = no;
    newn->next = NULL;

    newn->next = first;
    first = newn;
    iCount++;
}

template<class T>
T StackX<T> ::Pop()
{
    struct node<T> *temp = NULL;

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

template<class T>
void StackX<T> ::Display()
{
    struct node<T> *temp = NULL;

    temp = first;

    while (temp != NULL)
    {
        cout << "| " << temp->data << " | -";
        temp = temp->next;
    }
    cout << "\n";
}

template<class T>
int StackX<T> :: Count()
{
    return iCount;
}

int main()
{
    StackX<double> * sobj = new StackX<double>();
    double iRet = 0;

    sobj->Push(10.95);
    sobj->Push(20.85);
    sobj->Push(30.45);
    sobj->Push(40.465);
    sobj->Push(50.145);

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