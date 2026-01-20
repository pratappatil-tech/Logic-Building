#include <stdio.h>
#include <stdlib.h> // dynamic memory aalocation

typedef struct node
{
    int data;
    struct node *next;
} NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;

    newn->next = *first;
    *first = newn;
}

void InsertLast(PPNODE first, int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;

    if (*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }
}

void Display(PNODE first)
{
    while (first != NULL)
    {
        printf("| %d | ->", first->data);
        first = first->next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int icount = 0;

    while (first != NULL)
    {
        icount++;
        first = first->next;
    }
    return icount;
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;
    if (*first == NULL) // Empty LL
    {
        return;
    }
    else if ((*first)->next == NULL) // single node
    {
        free(*first);
        *first = NULL;
    }
    else // more than one
    {
        temp = *first;

        *first = (*first)->next;

        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = *first;
    if (*first == NULL) // Empty LL
    {
        return;
    }
    else if ((*first)->next == NULL) // single node
    {
        free(*first);
        *first = NULL;
    }
    else // more than one
    {
        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }

        free(temp->next);
        temp->next = NULL;
    }
}

void InsertAtPos(PNODE first, int no, int pos)
{
    int icount = 0, i = 0;
    PNODE temp = NULL;
    PNODE newn = NULL;

    icount = Count(*first);

    if ((pos < 1) || (pos > icount + 1))
    {
        printf("INVALID POSITION\n");
        return;
    }

    if (pos = 1)
    {
        InsertFirst(first, no);
    }
    else if (pos == icount + 1)
    {
        InsertLast(first, no);
    }
    else
    {
        temp = *first;

        for (i = 1; i <= pos - 2; i++)
        {
            temp = temp->next;
        }

        newn = (PNODE)malloc(sizeof(NODE));

        newn->next = no;
        newn->next = NULL;

        newn->next = temp->next;
        temp->next = newn;
    }
}

void DeleteAtPos(PNODE first, int pos)
{
    int icount = 0, i = 0;
    PNODE temp = NULL;

    icount = Count(*first);

    if ((pos < 1) || (pos > icount))
    {
        printf("INVALID POSITION\n");
        return;
    }

    if (pos = 1)
    {
        DeleteFirst(first);
    }
    else if (pos == icount)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first;

        for (i = 1; i <= pos - 2; i++)
        {
            temp = temp->next;
        }

    }
} 

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    InsertLast(&head, 101);
    InsertLast(&head, 111);
    InsertLast(&head, 121);
    InsertLast(&head, 151);

    Display(head);
    iRet = Count(head);

    printf("The no of element are : %d\n", iRet);

    InsertAtPos(&head, 105, 5);

    Display(head);
    iRet = Count(head);

    printf("The no of element are : %d\n", iRet);

    return 0;
}