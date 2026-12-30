///////////////////////////////////////////////////////////////////////////////
//
//  File Name   :   Stack.c
//  Description :   Implementation of Stack using Singly Linked List in C
//  Author      :   SOYAB NIJAM SHAIKH
//  Date        :   24/12/2026
//
///////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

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
//  Function Name :   push
//  Description   :   Inserts a new element at the top of the Stack
//  Input         :   PPNODE first (Address of head pointer), int iNo (Data)
//  Output        :   None
//  Author        :   SOYAB NIJAM SHAIKH
//  Date          :   24/12/2026
//
///////////////////////////////////////////////////////////////////////////////

void push(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
}

///////////////////////////////////////////////////////////////////////////////
//
//  Function Name :   pop
//  Description   :   Removes and returns the top element from the Stack
//  Input         :   PPNODE first (Address of head pointer)
//  Output        :   int (Popped element)
//  Author        :   SOYAB NIJAM SHAIKH
//  Date          :   24/12/2026
//
///////////////////////////////////////////////////////////////////////////////

int pop(PPNODE first)
{
    PNODE temp = NULL;
    int iRet = 0;

    if(*first == NULL)
    {
        printf("Stack is Empty\n");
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
//  Description   :   Displays all elements currently in the Stack
//  Input         :   PNODE first (Head pointer)
//  Output        :   None
//  Author        :   SOYAB NIJAM SHAIKH
//  Date          :   24/12/2026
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
//  Description   :   Returns the total number of elements in the Stack
//  Input         :   PNODE first (Head pointer)
//  Output        :   int (Count of elements)
//  Author        :   SOYAB NIJAM SHAIKH
//  Date          :   24/12/2026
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

    push(&head, 11);
    push(&head, 21);
    push(&head, 51);

    Display(head);
    printf("Number of elements : %d\n", Count(head));

    iRet = pop(&head);
    printf("Popped element : %d\n", iRet);

    Display(head);
    printf("Number of elements : %d\n", Count(head));

    return EXIT_SUCCESS;
}
