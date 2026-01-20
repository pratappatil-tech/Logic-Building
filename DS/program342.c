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
    int ichoice = 0;
    int ival  = 0;
    int iRet = 0;
    int ipos = 0;

    printf("-------------------------------------------------------\n");
    printf("----------------DOUBLY Linked list--------------------\n");
    printf("-------------------------------------------------------\n\n");

    while(1)
    {
        printf("-------------------------------------------------------\n");
        printf("--------------plese select the option------------------\n");
        printf("-------------------------------------------------------\n");

        printf("1 : Insert new node at first position\n");
        printf("2 : Insert new node at Last position\n");
        printf("3 : Insert new node at given position\n");
        printf("4 : Delete a node from first position\n");
        printf("5 : Delete a node from Last position\n");
        printf("6 : Delete a node from given position\n");
        printf("7 : Display all element\n");
        printf("8 : count all element");
        printf("0 : terminate the session");
        printf("------------------------------------------------\n");

        scanf("%d",&ichoice);

        if(ichoice==1)
        {
            printf("Enter the data you want to insert : \n");
            scanf("%d",&ival);

            InsertFirst(head,)
        }

        else if(ichoice==2)
        {
            printf("Enter the data you want to insert at last : \n");
            scanf("%d",&ival);
        }

        else if(ichoice==3)
        {
            printf("Enter the data you want to insert at position : \n");
            scanf("%d",&ival);

            printf("Enter the postion\n");
            scanf("%d",&ipos);
        }

        else if(ichoice==4)
        {
            printf("Deleting first position : \n");
           
        }

        else if(ichoice==5)
        {
            printf("Deleting from last : \n");
            
        }

        else if(ichoice==6)
        {
            printf("Deleting from given position\n");

            printf("Enter the position : \n");
            scanf("%d",&ipos);

            DeleteAtPos(&head,ipos);
        }

        else if(ichoice==7)
        {
            printf("element from ll : \n");
            Display(head);
        }

        else if(ichoice==8)
        {
            iRet = count(head);

            printf("Number of element : \n");
            
        }
        else if(ichoice== 0)
        {
            printf("thank you fro using our application\n");
        }
        else
        {
            printf("INVALID INPUT\n");
        }
    }

    return 0;
}