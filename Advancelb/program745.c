#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node * next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void Display(PNODE first)
{
    PNODE temp = NULL;

    temp = first;
    while(temp != NULL)
    {
        printf("| %d | ->",temp->data);
        temp = temp -> next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    PNODE temp = NULL;
    int iCount = 0;

    temp = first;

    while(temp != NULL)
    {
        iCount++;
        temp = temp -> next;
    }
    return iCount;
}

void InsertFirst(PPNODE first, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = no;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn -> next = *first;
        *first = newn;
    }
}

void InsertLast(PPNODE first, int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = no;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
    }
}

void InsertAtPos(PPNODE first, int no , int pos)
{
    PNODE temp = NULL;
    PNODE newn = NULL;
    int iCount = 0;
    int i = 0;

    iCount = Count(*first);

    if((pos < 1) || (pos > iCount+1))
    {
        return;
    }

    if(pos == 1)
    {        
        InsertFirst(first , no);
    }
    else if(pos == iCount+1)
    {
        InsertLast(first, no);
    }
    else
    {
        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = no;
        newn->next = NULL;

        temp = *first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp -> next;
        }
        newn -> next = temp -> next;
        temp -> next = newn;

    }

}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)
    {
        return;
    }
    else if((*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;

        *first = (*first) -> next;
        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)
    {
        return;
    }
    else if((*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;

        while(temp->next->next != NULL)
        {
            temp = temp -> next;
        }
        temp -> next = NULL;
    }
}

void DeleteAtPos(PPNODE first, int pos)
{
    PNODE temp = NULL;
    PNODE target = NULL;
    int i = 0;
    int iCount = 0;

    iCount = Count(*first);

    if((pos < 1) || (pos > iCount))
    {
        return;
    }

    if(pos == 1)
    {        
        DeleteFirst(first);
    }
    else if(pos == iCount)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp -> next;
        }
        target = temp -> next;

        temp -> next = target -> next;
        free(target);
    }
}

void ReverseLinkedListSpace(PPNODE first)
{
    int *Arr = NULL;
    int iSize = 0,i = 0;
    PNODE temp = *first;

    if(*first == NULL)
    {
        return;
    }
    iSize = Count(*first);

    Arr = (int *)malloc(sizeof(int) * iSize);       // Space complecity

    while(temp)                 // temp != NULL
    {
        Arr[i] = temp -> data;
        i++;
        temp = temp -> next;
    }

    temp = *first;

    i = iSize - 1;

    while (temp)
    {
        temp -> data = Arr[i];
        i--;

        temp = temp -> next;
    }

    free(Arr);
    
}

void ReverseLinkedList(PPNODE first)
{
    PNODE Previous = NULL;
    PNODE Current = NULL;
    PNODE Next = NULL;

    if(*first == NULL)
    {
        return;
    }
    Current = *first;
    while(Current != NULL)
    {
        Next = Current ->next;
        Current->next = Previous;
        Previous = Current;
        Current = Next;

    }
    *first = Previous;

}

int main()
{
    PNODE head = NULL;
    int iRet = 0; 


    InsertLast(&head,11);
    InsertLast(&head,21);
    InsertLast(&head,51);
    InsertLast(&head,101);
    InsertLast(&head,111);

    Display(head);

    // Time Complexity :    O(3N) ,Where N is a size of linked list
    // Space Complexity :   O(N)
    ReverseLinkedListSpace(&head);

    Display(head);


    return 0;
}