#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
    struct node *prev; //$
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void Display(PNODE first)
{
    printf("NULL <=>");
    while (first != NULL)
    {
        printf("| %d | <=>", first->data);
        first = first->next;
    }
    printf("NULL <=>\n");
}

int count(PNODE first)
{
    int icount = 0;

    while (first != NULL)
    {
        icount++;

        first = first->next;
    }

    return icount;
}

void InsertFirst(PPNODE first, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if (*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        (*first)->prev = newn; //$
        *first = newn;
    }
}

void InsertLast(PPNODE first, int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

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

        newn->prev = temp;

        temp->next = newn;
    }
}

void DeleteFirst(PPNODE first)
{

    if (*first == NULL)
    {
        return;
    }
    else if ((*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        // without temp
        *first = (*first)->next;
        free((*first)->prev);  //$
        (*first)->prev = NULL; //$
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if (*first == NULL)
    {
        return;
    }
    else if ((*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;

        while (temp->next != NULL) // CHANGE
        {
            temp = temp->next;
        }
        temp->prev->next = NULL;
        free(temp);
    }
}

void InsertAtPos(PPNODE first, int no, int Pos)
{
    int icount = 0;
    int icnt = 0;
    PNODE newn = NULL;
    PNODE temp = NULL;

    icount = count(*first);

    if ((Pos < 1) || (Pos > icount + 1))
    {
        printf("INVALID POSITION");
        return;
    }

    if (Pos == 1)
    {
        InsertFirst(first, no);
    }
    else if (Pos == icount + 1)
    {
        InsertLast(first, no);
    }
    else
    {
        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        temp = *first;

        for (icnt = 1; icnt < Pos - 1; icnt++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        newn->next->prev = newn; //$
        temp->next = newn;
        newn->prev = temp; //$
    }
}

void DeleteAtPos(PPNODE first, int Pos)
{
    int icount = 0;
    int icnt = 0;

    PNODE temp = NULL;
    PNODE target = NULL;

    icount = count(*first);

    if ((Pos < 1) || (Pos > icount))
    {
        printf("INVALID POSITION");
        return;
    }

    if (Pos == 1)
    {
        DeleteFirst(first);
    }
    else if (Pos == icount)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first;

        for (icnt = 1; icnt < Pos - 1; icnt++)
        {
            temp = temp->next;
        }
        target = temp->next;

        temp->next = target->next;
        target->next->prev = temp; //$
        free(target);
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
    InsertLast(&head, 105);
    InsertLast(&head, 111);

    Display(head);

    iRet = count(head);

    printf("element in LL are : %d \n", iRet);

    InsertAtPos(&head, 105, 5);

    Display(head);

    iRet = count(head);

    printf("element in LL are : %d \n", iRet);

    DeleteAtPos(&head, 5);

    Display(head);

    iRet = count(head);

    printf("element in LL are : %d \n", iRet);

    return 0;
}