#include <iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

class SinglyCLL
{
private:
    PNODE first;
    PNODE Last;
    int iCount;

public:
    SinglyCLL()
    {
        cout << "Inside constructor of SinglyCLL\n";

        this->first = NULL;
        this->Last = NULL;
        this->iCount = 0;
    }

    void InsertFirst(int no)
    {
        PNODE newn = NULL;

        newn = new NODE;

        newn->data = no;
        newn->next = NULL;

        if ((first == NULL) && (Last == NULL))
        {
            first = newn;
            Last = newn;

            Last->next = first;
        }
        else
        {
            newn->next = first;
            first = newn;
            Last->next = first;
        }

        iCount++;
    }
    void InsertLast(int no)
    {
        PNODE newn = NULL;

        newn = new NODE;

        newn->data = no;
        newn->next = NULL;

        if ((first == NULL) && (Last == NULL))
        {
            first = newn;
            Last = newn;

            Last->next = first;
        }
        else
        {
            Last->next = newn;
            Last = newn;

            Last->next = first;
        }

        iCount++;
    }

    void InsertAtPos(int no, int pos)
    {
    }

    void DeleteFirst()
    {
        if (first == NULL && Last == NULL)
        {
            return;
        }
        else if (first == Last)
        {
            delete first;

            first = NULL;
            Last = NULL;
        }
        else
        {
            first = first->next;
            delete Last->next;

            Last->next = first;
        }
        iCount--;
    }

    void DeleteLast()
    {
        PNODE temp = NULL;

        if (first == NULL && Last == NULL)
        {
            return;
        }
        else if (first == Last)
        {
            delete first;

            first = NULL;
            Last = NULL;
        }
        else
        {
            temp = first;

            while (temp -> next != Last)
            {
                temp = temp -> next;
            }
            
        }
        iCount--;
    }

    void DeleteAtPos(int pos)
    {
    }

    void Display()
    {
        if ((first == NULL) && (Last == NULL))
        {
            return;
        }

        PNODE temp = first;

        do
        {
            cout << "| " << temp->data << " | -> ";
            temp = temp->next;
        } while (temp != Last->next);
        cout << "\n";
    }

    int Count()
    {

        return iCount;
    }
};

int main()
{
    SinglyCLL sobj;
    int iret = 0;

    sobj.InsertFirst(51);
    sobj.InsertFirst(21);
    sobj.InsertFirst(11);

    sobj.InsertLast(101);
    sobj.InsertLast(101);
    sobj.InsertLast(101);

    iret = sobj.Count();

    sobj.Display();

    cout << "count is " << iret << "\n";

    sobj.DeleteFirst();

    iret = sobj.Count();

    sobj.Display();

    cout << "count is " << iret << "\n";

    return 0;
}