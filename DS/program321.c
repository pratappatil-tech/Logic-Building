// sigly linear list
// | 11 |->| 21 |->| 51 |->| 101 |->NULL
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

void InsertFirst(PPNODE First, int No)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = No;
    newn->next = NULL;

    if (*First == NULL) 
    {
        *First = newn;
    }
    else 
    {
        newn->next = *First;
        *First = newn;
    }
}

void InsertLast(PPNODE First, int No)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = No;
    newn->next = NULL;

    if (*First == NULL) 
    {
        *First = newn;
    }
    else 
    {
    }
}

void Display(PNODE First)
{
    while (First != NULL)
    {
        printf("| %d |\n",First->data);
        First = First->next;
    }
    

}

int main()
{
    PNODE head = NULL;
    InsertFirst(&head, 91);
    InsertFirst(&head, 81);
    InsertFirst(&head, 71);
    InsertFirst(&head, 61);
    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

  Display(head);

    return 0;
}