#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE first, PPNODE last, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;

    if (*first == NULL && *last == NULL)
    {
        *first = newn;
        *last = newn;

         (*last)->next = *first;
    }

    else
    {
        newn->next = *first;
        *first = newn;

        (*last)->next = *first;
    }
}

void InsertLast(PPNODE first,PPNODE last, int no)
{
    
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;

    if (*first == NULL && *last == NULL)
    {
        *first = newn;
        *last = newn;

         (*last)->next = *first;
    }
    else
    {
        (*last)->next = newn;
        *last = newn;
        (*last)->next = *first;
    }
}

void InsertAtPos(PNODE first, int no)
{
}

void DeleteFirst(PNODE first)
{
}

void DeleteLast(PNODE first)
{
}

void DeleteAtPos(PNODE first, int pos)
{
}

void Display(PNODE first)
{
    // if ((first == NULL) && (Last == NULL))
    // {
    //     return;
    // }

    // PNODE temp = first;

    // do
    // {
    //     printf()
    //     temp = temp->next;
    // } while (temp != Last->next);
    // cout << "\n";
}

int Count(PNODE first)
{
}

int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;

    InsertFirst(&head, &tail, 51);
    InsertFirst(&head, &tail, 21);
    InsertFirst(&head, &tail, 11);

    InsertLast(&head,&tail, 101);
    InsertLast(&head,&tail, 111);
    InsertLast(&head,&tail, 121);

    return 0;
}