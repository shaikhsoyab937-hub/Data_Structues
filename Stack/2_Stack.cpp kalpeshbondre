///////////////////////////////////////////////////////////////////////////////
//
//  File Name   :   Stack.cpp
//  Description :   Implementation of Stack using Singly Linked List
//  Author      :   SOYAB NIJAM SHAIKH
//  Date        :   23/12/2026
//
///////////////////////////////////////////////////////////////////////////////

#include <iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
};

template <class T>
class Stack
{
    private:
        struct Snode<T> *first;
        int iCount;

    public:
        Stack();
        void push(T iNo);
        T pop();
        void Display();
        int Count();
};

///////////////////////////////////////////////////////////////////////////////
//
//  Function Name :   Stack
//  Description   :   Constructor to initialize Stack object
//  Input         :   None
//  Output        :   None
//  Author        :   SOYAB NIJAM SHAIKH
//  Date          :   23/12/2026
//
///////////////////////////////////////////////////////////////////////////////

template <class T>
Stack<T> :: Stack()
{
    cout << "Object of Stack is created Successfully" << "\n";
    this->first = NULL;
    this->iCount = 0;
}

///////////////////////////////////////////////////////////////////////////////
//
//  Function Name :   push
//  Description   :   Inserts a new element at the top of the Stack
//  Input         :   T iNo (Element to be inserted)
//  Output        :   None
//  Author        :   SOYAB NIJAM SHAIKH
//  Date          :   23/12/2026
//
///////////////////////////////////////////////////////////////////////////////

template <class T>
void Stack<T> :: push(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;
    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }
    iCount++;
}

///////////////////////////////////////////////////////////////////////////////
//
//  Function Name :   pop
//  Description   :   Removes and returns the top element from the Stack
//  Input         :   None
//  Output        :   T (Popped element)
//  Author        :   SOYAB NIJAM SHAIKH
//  Date          :   23/12/2026
//
///////////////////////////////////////////////////////////////////////////////

template <class T>
T Stack<T> :: pop()
{
    struct Snode<T> *temp = NULL;
    T iRet = 0;

    if(first == NULL)
    {
        cout << "Stack is Empty";
        return -1;
    }
    else
    {
        iRet = first->data;
        temp = first;

        first = first->next;
        delete temp;
        iCount--;

        return iRet;
    }
}

///////////////////////////////////////////////////////////////////////////////
//
//  Function Name :   Display
//  Description   :   Displays all elements currently in the Stack
//  Input         :   None
//  Output        :   None
//  Author        :   SOYAB NIJAM SHAIKH
//  Date          :   23/12/2026
//
///////////////////////////////////////////////////////////////////////////////

template <class T>
void Stack<T> :: Display()
{
    struct Snode<T> *temp = NULL;
    temp = first;

    while(temp != NULL)
    {
        cout << temp->data << endl;
        temp = temp->next;
    }
    cout << endl;
}

///////////////////////////////////////////////////////////////////////////////
//
//  Function Name :   Count
//  Description   :   Returns the total number of elements in the Stack
//  Input         :   None
//  Output        :   int (Count of elements)
//  Author        :   SOYAB NIJAM SHAIKH
//  Date          :   23/12/2026
//
///////////////////////////////////////////////////////////////////////////////

template <class T>
int Stack<T> :: Count()
{
    return iCount;
}

///////////////////////////////////////////////////////////////////////////////
//
//  Entry Point Function
//
///////////////////////////////////////////////////////////////////////////////

int main()
{
    Stack<int> sobj;
    int iRet = 0;

    sobj.push(11);
    sobj.push(21);
    sobj.push(51);

    sobj.Display();
    cout << "Number of elements : " << sobj.Count() << "\n";

    iRet = sobj.pop();
    cout << "Popped element : " << iRet << "\n";

    sobj.Display();
    cout << "Number of elements : " << sobj.Count() << "\n";

    return EXIT_SUCCESS;
}
