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
//      Description     :   Inserts a new node at the beginning of the doubly circular linked list.
//      Date            :   12/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

void InsertFirst(PPNODE first, PPNODE last, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    if(newn == NULL)
    {
        return;
    }

    newn->data = iNo;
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

    (*last)->next = *first;
    (*first)->prev = *last;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   InsertLast
//      Input           :   PPNODE (Address of First), PPNODE (Address of Last), int (Data)
//      Output          :   void
//      Description     :   Inserts a new node at the end of the doubly circular linked list.
//      Date            :   12/12/2026
//      Author          :  SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

void InsertLast(PPNODE first, PPNODE last, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    if(newn == NULL)
    {
        return;
    }

    newn->data = iNo;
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

    (*last)->next = *first;
    (*first)->prev = *last;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   DeleteFirst
//      Input           :   PPNODE (Address of First), PPNODE (Address of Last)
//      Output          :   void
//      Description     :   Deletes the first node of the doubly circular linked list.
//      Date            :   12/12/2026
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

        (*last)->next = *first;
        (*first)->prev = *last;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   DeleteLast
//      Input           :   PPNODE (Address of First), PPNODE (Address of Last)
//      Output          :   void
//      Description     :   Deletes the last node of the doubly circular linked list.
//      Date            :   12/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

void DeleteLast(PPNODE first, PPNODE last)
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
        *last = (*last)->prev;
        free((*last)->next);

        (*last)->next = *first;
        (*first)->prev = *last;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Display
//      Input           :   PNODE (First Pointer), PNODE (Last Pointer)
//      Output          :   void
//      Description     :   Displays all elements in the doubly circular linked list.
//      Date            :   12/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

void Display(PNODE first, PNODE last)
{
    PNODE temp = first;

    if((first == NULL) && (last == NULL))
    {
        printf("Linked List is Empty\n");
        return;
    }

    do
    {
        printf("| %d | <=> ", temp->data);
        temp = temp->next;
    } while(temp != last->next);

    printf("\n");
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Count
//      Input           :   PNODE (First Pointer), PNODE (Last Pointer)
//      Output          :   int
//      Description     :   Counts the total number of nodes in the doubly circular linked list.
//      Date            :   12/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

int Count(PNODE first, PNODE last)
{
    int iCount = 0;
    PNODE temp = first;

    if((first == NULL) && (last == NULL))
    {
        return 0;
    }

    do
    {
        iCount++;
        temp = temp->next;
    } while(temp != last->next);

    return iCount;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   InsertAtPos
//      Input           :   PPNODE (Address of First), PPNODE (Address of Last), int (Data), int (Position)
//      Output          :   void
//      Description     :   Inserts a new node at the specified position.
//      Date            :   12/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

void InsertAtPos(PPNODE first, PPNODE last, int iNo, int iPos)
{
    int iCount = 0;
    int i = 0;
    PNODE newn = NULL;
    PNODE temp = NULL;

    iCount = Count(*first, *last);

    if((iPos < 1) || (iPos > iCount + 1))
    {
        printf("Invalid Position\n");
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(first, last, iNo);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(first, last, iNo);
    }
    else
    {
        temp = *first;

        newn = (PNODE)malloc(sizeof(NODE));
        if(newn == NULL)
        {
            return;
        }

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        for(i = 1; i < iPos - 1; i++)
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
//      Date            :   12/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

void DeleteAtPos(PPNODE first, PPNODE last, int iPos)
{
    int iCount = 0;
    int i = 0;
    PNODE temp = NULL;
    PNODE target = NULL;

    iCount = Count(*first, *last);

    if((iPos < 1) || (iPos > iCount))
    {
        printf("Invalid Position\n");
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst(first, last);
    }
    else if(iPos == iCount)
    {
        DeleteLast(first, last);
    }
    else
    {
        temp = *first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = temp->next->next;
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

    return EXIT_SUCCESS;
}
