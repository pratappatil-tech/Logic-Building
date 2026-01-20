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
    
}

int main()
{
    DoublyCLL dobj;

    return 0;
}