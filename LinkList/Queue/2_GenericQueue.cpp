///////////////////////////////////////////////////////////////////////////////
//
//  File Name   :   GenericQueue.cpp
//  Description :   Generic implementation of Queue using Singly Linked List
//  Author      :   SOYAB NIJAM SHAIKH
//  Date        :   26/12/2026
//
///////////////////////////////////////////////////////////////////////////////

#include <iostream>
using namespace std;

///////////////////////////////////////////////////////////////////////////////
//
//  Struct Name :   Snode
//  Description :   Node structure for Singly Linked List
//  Author      :   SOYAB NIJAM SHAIKH
//  Date        :   26/12/2026
//
///////////////////////////////////////////////////////////////////////////////

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
};

///////////////////////////////////////////////////////////////////////////////
//
//  Class Name  :   Queue
//  Description :   Generic Queue class implementing FIFO operations
//  Author      :   SOYAB NIJAM SHAIKH
//  Date        :   26/12/2026
//
///////////////////////////////////////////////////////////////////////////////

template <class T>
class Queue
{
    private:
        struct Snode<T> *first;
        int iCount;

    public:
        Queue();
        void enqueue(T iNo);
        T dequeue();
        void Display();
        int Count();
};

///////////////////////////////////////////////////////////////////////////////
//
//  Function Name :   Queue
//  Description   :   Constructor to initialize Queue object
//  Input         :   None
//  Output        :   None
//  Author        :   SOYAB NIJAM SHAIKH
//  Date          :   26/12/2026
//
///////////////////////////////////////////////////////////////////////////////

template <class T>
Queue<T> :: Queue()
{
    cout << "Object of Queue is created Successfully" << "\n";
    this->first = NULL;
    this->iCount = 0;
}

///////////////////////////////////////////////////////////////////////////////
//
//  Function Name :   enqueue
//  Description   :   Inserts a new element at the rear of the Queue
//  Input         :   T iNo (Element to be inserted)
//  Output        :   None
//  Author        :   SOYAB NIJAM SHAIKH
//  Date          :   26/12/2026
//
///////////////////////////////////////////////////////////////////////////////

template <class T>
void Queue<T> :: enqueue(T iNo)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }
    iCount++;
}

///////////////////////////////////////////////////////////////////////////////
//
//  Function Name :   dequeue
//  Description   :   Removes and returns the front element from the Queue
//  Input         :   None
//  Output        :   T (Dequeued element)
//  Author        :   SOYAB NIJAM SHAIKH
//  Date          :   26/12/2026
//
///////////////////////////////////////////////////////////////////////////////

template <class T>
T Queue<T> :: dequeue()
{
    struct Snode<T> *temp = NULL;
    T iRet = 0;

    if(first == NULL)
    {
        cout << "Queue is Empty";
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
//  Description   :   Displays all elements currently in the Queue
//  Input         :   None
//  Output        :   None
//  Author        :   SOYAB NIJAM SHAIKH
//  Date          :   26/12/2026
//
///////////////////////////////////////////////////////////////////////////////

template <class T>
void Queue<T> :: Display()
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
//  Description   :   Returns the total number of elements in the Queue
//  Input         :   None
//  Output        :   int (Count of elements)
//  Author        :   SOYAB NIJAM SHAIKH
//  Date          :   26/12/2026
//
///////////////////////////////////////////////////////////////////////////////

template <class T>
int Queue<T> :: Count()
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
    Queue<int> qobj;
    int iRet = 0;

    qobj.enqueue(11);
    qobj.enqueue(21);
    qobj.enqueue(51);

    qobj.Display();
    cout << "Number of elements : " << qobj.Count() << "\n";

    iRet = qobj.dequeue();
    cout << "Dequeued element : " << iRet << "\n";

    qobj.Display();
    cout << "Number of elements : " << qobj.Count() << "\n";

    return EXIT_SUCCESS;
}
