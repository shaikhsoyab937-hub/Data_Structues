#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   InsertFirst
//      Input           :   PPNODE (Address of First), PPNODE (Address of Last), int (Data)
//      Output          :   void
//      Description     :   Inserts a new node at the beginning of the doubly linear linked list.
//      Date            :   08/12/2026
//      Author          :  SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

void InsertFirst(PPNODE first, PPNODE last, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    if(newn == NULL)
    {
        return;
    }

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if((*first == NULL) && (*last == NULL))
    {
        *first = newn;
        *last = newn;
    }
    else
    {
        newn->next = *first;
        (*first)->prev = newn;

        *first = newn;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   InsertLast
//      Input           :   PPNODE (Address of First), PPNODE (Address of Last), int (Data)
//      Output          :   void
//      Description     :   Inserts a new node at the end of the doubly linear linked list.
//      Date            :   08/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

void InsertLast(PPNODE first, PPNODE last, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    if(newn == NULL)
    {
        return;
    }

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if((*first == NULL) && (*last == NULL))
    {
        *first = newn;
        *last = newn;
    }
    else
    {
        (*last)->next = newn;
        newn->prev = *last;
        *last = newn;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   DeleteFirst
//      Input           :   PPNODE (Address of First), PPNODE (Address of Last)
//      Output          :   void
//      Description     :   Deletes the first node of the doubly linear linked list.
//      Date            :   08/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

void DeleteFirst(PPNODE first, PPNODE last)
{
    if((*first == NULL) && (*last == NULL))
    {
        return;
    }
    else if(*first == *last)
    {
        free(*first);

        *first = NULL;
        *last = NULL;
    }
    else
    {
        *first = (*first)->next;
        free((*first)->prev);

        (*first)->prev = NULL;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   DeleteLast
//      Input           :   PPNODE (Address of First), PPNODE (Address of Last)
//      Output          :   void
//      Description     :   Deletes the last node of the doubly linear linked list.
//      Date            :   08/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

void DeleteLast(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;

    if((*first == NULL) && (*last == NULL))
    {
        return;
    }
    else if(*first == *last)
    {
        free(*first);

        *first = NULL;
        *last = NULL;
    }
    else
    {
        temp = *first;

        while(temp->next != *last)
        {
            temp = temp->next;
        }

        free(*last);
        *last = temp;

        (*last)->next = NULL;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Display
//      Input           :   PNODE (First Pointer), PNODE (Last Pointer)
//      Output          :   void
//      Description     :   Displays all elements in the doubly linear linked list.
//      Date            :   08/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

void Display(PNODE first, PNODE last)
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }

    printf("NULL <=> ");

    while(first != NULL)
    {
        printf("| %d | <=> ", first->data);
        first = first->next;
    }

    printf("NULL\n");
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Count
//      Input           :   PNODE (First Pointer), PNODE (Last Pointer)
//      Output          :   int
//      Description     :   Counts the total number of nodes in the doubly linear linked list.
//      Date            :   08/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

int Count(PNODE first, PNODE last)
{
    int iCount = 0;

    if((first == NULL) && (last == NULL))
    {
        return 0;
    }

    while(first != NULL)
    {
        iCount++;
        first = first->next;
    }

    return iCount;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   InsertAtPos
//      Input           :   PPNODE (Address of First), PPNODE (Address of Last), int (Data), int (Position)
//      Output          :   void
//      Description     :   Inserts a new node at the specified position.
//      Date            :   08/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

void InsertAtPos(PPNODE first, PPNODE last, int no, int pos)
{
    int iCount = 0;
    int i = 0;
    PNODE temp = NULL;
    PNODE newn = NULL;

    iCount = Count(*first, *last);

    if((pos < 1) || (pos > iCount + 1))
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        InsertFirst(first, last, no);
    }
    else if(pos == iCount + 1)
    {
        InsertLast(first, last, no);
    }
    else
    {
        newn = (PNODE)malloc(sizeof(NODE));
        if(newn == NULL)
        {
            return;
        }

        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        temp = *first;

        for(i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   DeleteAtPos
//      Input           :   PPNODE (Address of First), PPNODE (Address of Last), int (Position)
//      Output          :   void
//      Description     :   Deletes a node from the specified position.
//      Date            :   08/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

void DeleteAtPos(PPNODE first, PPNODE last, int pos)
{
    int iCount = 0;
    int i = 0;
    PNODE temp = NULL;
    PNODE target = NULL;

    iCount = Count(*first, *last);

    if((pos < 1) || (pos > iCount))
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        DeleteFirst(first, last);
    }
    else if(pos == iCount)
    {
        DeleteLast(first, last);
    }
    else
    {
        temp = *first;

        for(i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = target->next;
        temp->next->prev = temp;

        free(target);
    }
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Main Entry Point Function
//
///////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;
    int iRet = 0;

    InsertFirst(&head, &tail, 51);
    InsertFirst(&head, &tail, 21);
    InsertFirst(&head, &tail, 11);

    InsertLast(&head, &tail, 101);
    InsertLast(&head, &tail, 111);

    Display(head, tail);
    iRet = Count(head, tail);
    printf("Number of nodes : %d\n", iRet);

    InsertAtPos(&head, &tail, 75, 4);
    Display(head, tail);

    DeleteAtPos(&head, &tail, 4);
    Display(head, tail);

    DeleteFirst(&head, &tail);
    DeleteLast(&head, &tail);
    Display(head, tail);

    return 0;
}
