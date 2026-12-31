#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   InsertFirst
//      Input           :   PPNODE (Address of Head), int (Data)
//      Output          :   void
//      Description     :   Inserts a new node at the beginning of the linked list.
//      Date            :   06/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

void InsertFirst(PPNODE first, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    if(newn == NULL)
    {
        return;
    }

    newn->data = no;
    newn->next = NULL;

    newn->next = *first;
    *first = newn;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   InsertLast
//      Input           :   PPNODE (Address of Head), int (Data)
//      Output          :   void
//      Description     :   Inserts a new node at the end of the linked list.
//      Date            :   06/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

void InsertLast(PPNODE first, int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    if(newn == NULL)
    {
        return;
    }

    newn->data = no;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   DeleteFirst
//      Input           :   PPNODE (Address of Head)
//      Output          :   void
//      Description     :   Deletes the first node of the linked list.
//      Date            :   06/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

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
        *first = (*first)->next;
        free(temp);
    }
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   DeleteLast
//      Input           :   PPNODE (Address of Head)
//      Output          :   void
//      Description     :   Deletes the last node of the linked list.
//      Date            :   06/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
///////////////////////////////////////////////////////////////////////////////////////////////////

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
            temp = temp->next;
        }

        free(temp->next);
        temp->next = NULL;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Display
//      Input           :   PNODE (Head Pointer)
//      Output          :   void
//      Description     :   Displays all elements in the linked list.
//      Date            :   06/12/2026
//      Author          :  SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

void Display(PNODE first)
{
    if(first == NULL)
    {
        return;
    }

    while(first != NULL)
    {
        printf("| %d | -> ", first->data);
        first = first->next;
    }

    printf("NULL\n");
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Count
//      Input           :   PNODE (Head Pointer)
//      Output          :   int
//      Description     :   Counts the total number of nodes in the linked list.
//      Date            :   06/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

int Count(PNODE first)
{
    int iCount = 0;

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
//      Input           :   PPNODE (Address of Head), int (Data), int (Position)
//      Output          :   void
//      Description     :   Inserts a new node at the specified position.
//      Date            :   06/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

void InsertAtPos(PPNODE first, int no, int pos)
{
    int iCount = 0;
    int i = 0;
    PNODE newn = NULL;
    PNODE temp = NULL;

    iCount = Count(*first);

    if((pos < 1) || (pos > iCount + 1))
    {
        printf("Invalid position.\n");
        return;
    }

    if(pos == 1)
    {
        InsertFirst(first, no);
    }
    else if(pos == iCount + 1)
    {
        InsertLast(first, no);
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

        temp = *first;

        for(i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   DeleteAtPos
//      Input           :   PPNODE (Address of Head), int (Position)
//      Output          :   void
//      Description     :   Deletes a node from the specified position.
//      Date            :   06/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

void DeleteAtPos(PPNODE first, int pos)
{
    int iCount = 0;
    int i = 0;
    PNODE temp = NULL;
    PNODE target = NULL;

    if(*first == NULL)
    {
        return;
    }

    iCount = Count(*first);

    if((pos < 1) || (pos > iCount))
    {
        printf("Invalid position.\n");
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

        for(i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next = target->next;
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
    int iRet = 0;

    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    InsertLast(&head, 101);
    InsertLast(&head, 111);

    Display(head);
    iRet = Count(head);
    printf("Number of nodes : %d\n", iRet);

    InsertAtPos(&head, 75, 4);
    Display(head);

    DeleteAtPos(&head, 4);
    Display(head);

    DeleteFirst(&head);
    DeleteLast(&head);
    Display(head);

    return 0;
}
