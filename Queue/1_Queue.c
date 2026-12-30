///////////////////////////////////////////////////////////////////////////////
//
//  File Name   :   Queue.c
//  Description :   Implementation of Queue using Singly Linked List in C
//  Author      :   SOYAB NIJAM SHAIKH
//  Date        :   26/12/2026
//
///////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////////////////////////
//
//  Struct Name :   Snode
//  Description :   Node structure for Singly Linked List
//  Author      :   SOYAB NIJAM SHAIKH
//  Date        :   26/12/2026
//
///////////////////////////////////////////////////////////////////////////////

struct Snode
{
    int data;
    struct Snode *next;
};

typedef struct Snode NODE;
typedef struct Snode * PNODE;
typedef struct Snode ** PPNODE;

///////////////////////////////////////////////////////////////////////////////
//
//  Function Name :   enqueue
//  Description   :   Inserts a new element at the rear of the Queue
//  Input         :   PPNODE first (Address of head pointer), int iNo (Data)
//  Output        :   None
//  Author        :   SOYAB NIJAM SHAIKH
//  Date          :   26/12/2026
//
///////////////////////////////////////////////////////////////////////////////

void enqueue(PPNODE first, int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = iNo;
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

///////////////////////////////////////////////////////////////////////////////
//
//  Function Name :   dequeue
//  Description   :   Removes and returns the front element from the Queue
//  Input         :   PPNODE first (Address of head pointer)
//  Output        :   int (Dequeued element)
//  Author        :   SOYAB NIJAM SHAIKH
//  Date          :   26/12/2026
//
///////////////////////////////////////////////////////////////////////////////

int dequeue(PPNODE first)
{
    PNODE temp = NULL;
    int iRet = 0;

    if(*first == NULL)
    {
        printf("Queue is Empty\n");
        return -1;
    }
    else
    {
        iRet = (*first)->data;
        temp = *first;

        *first = (*first)->next;
        free(temp);

        return iRet;
    }
}

///////////////////////////////////////////////////////////////////////////////
//
//  Function Name :   Display
//  Description   :   Displays all elements currently in the Queue
//  Input         :   PNODE first (Head pointer)
//  Output        :   None
//  Author        :   SOYAB NIJAM SHAIKH
//  Date          :   26/12/2026
//
///////////////////////////////////////////////////////////////////////////////

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("%d\n", first->data);
        first = first->next;
    }
    printf("\n");
}

///////////////////////////////////////////////////////////////////////////////
//
//  Function Name :   Count
//  Description   :   Returns the total number of elements in the Queue
//  Input         :   PNODE first (Head pointer)
//  Output        :   int (Count of elements)
//  Author        :   SOYAB NIJAM SHAIKH
//  Date          :   26/12/2026
//
///////////////////////////////////////////////////////////////////////////////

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

///////////////////////////////////////////////////////////////////////////////
//
//  Entry Point Function
//
///////////////////////////////////////////////////////////////////////////////

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    enqueue(&head, 11);
    enqueue(&head, 21);
    enqueue(&head, 51);

    Display(head);
    printf("Number of elements : %d\n", Count(head));

    iRet = dequeue(&head);
    printf("Dequeued element : %d\n", iRet);

    Display(head);
    printf("Number of elements : %d\n", Count(head));

    return EXIT_SUCCESS;
}
