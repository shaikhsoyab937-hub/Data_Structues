#include<iostream>
using namespace std;

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Structure Name  :   Dnode
//      Description     :   Represents a single node of a Doubly Circular Linked List containing
//                          generic data and pointers to the next and previous nodes.
//      Date            :   17/12/2026
//      Author          :  SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
struct Dnode
{
    T data;
    struct Dnode *next;
    struct Dnode *prev;
};

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Class Name      :   DoublyCLL
//      Description     :   Generic implementation of a Doubly Circular Linked List supporting
//                          insertion, deletion, traversal, and node counting operations.
//      Date            :   17/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
class DoublyCLL
{
    private:
        struct Dnode<T> *first;
        struct Dnode<T> *last;
        int iCount;
    
    public:
        DoublyCLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T iNo, int iPos);
        void DeleteAtPos(int iPos);
};

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   DoublyCLL
//      Input           :   None
//      Output          :   None
//      Description     :   Constructor that initializes first and last to NULL and iCount to 0.
//      Date            :   17/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
DoublyCLL<T> :: DoublyCLL()
{
    cout<<"Object is Created Successfully"<<endl;
    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   InsertFirst
//      Input           :   T (Data)
//      Output          :   void
//      Description     :   Inserts a new node at the beginning of the doubly circular linked list.
//      Date            :   17/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
void DoublyCLL<T> :: InsertFirst(T iNo)
{
    struct Dnode<T> *newn = NULL;

    newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL || last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }

    newn->prev = last;
    last->next = newn;

    iCount++;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   InsertLast
//      Input           :   T (Data)
//      Output          :   void
//      Description     :   Inserts a new node at the end of the doubly circular linked list.
//      Date            :   17/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
void DoublyCLL<T> :: InsertLast(T iNo)
{
    struct Dnode<T> *newn = NULL;

    newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL || last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }
    last->next = first;
    first->prev = last;
    iCount++;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   DeleteFirst
//      Input           :   None
//      Output          :   void
//      Description     :   Deletes the first node of the doubly circular linked list.
//      Date            :   17/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
void DoublyCLL<T> :: DeleteFirst()
{
    if(first == NULL || last == NULL)
    {
        return;
    }
    else if (first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        first = first->next;
        delete first->prev;

        last->next = first;
        first->prev = last;
    }
    iCount--;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   DeleteLast
//      Input           :   None
//      Output          :   void
//      Description     :   Deletes the last node of the doubly circular linked list.
//      Date            :   17/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
void DoublyCLL<T> :: DeleteLast()
{
    if(first == NULL || last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        last = last->prev;
        delete last->next;
        last->next = first;
        first->prev = last;
    }
    iCount--;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Display
//      Input           :   None
//      Output          :   void
//      Description     :   Displays all elements in the doubly circular linked list.
//      Date            :   17/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
void DoublyCLL<T> :: Display()
{
    struct Dnode<T> *temp = NULL;

    temp = first;

    if((first == NULL)&&(last == NULL))
    {
        cout<<"Linked List is Empty";
        return;
    }
    do
    {
        cout<<"|"<<temp->data<<"|";
        temp = temp->next;
    } while (temp != last->next);
    cout<<endl;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Count
//      Input           :   None
//      Output          :   int
//      Description     :   Counts the total number of nodes in the doubly circular linked list.
//      Date            :   17/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
int DoublyCLL<T> :: Count()
{
    return iCount;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   InsertAtPos
//      Input           :   T (Data), int (Position)
//      Output          :   void
//      Description     :   Inserts a new node at the specified position.
//      Date            :   17/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
void DoublyCLL<T> :: InsertAtPos(T iNo, int iPos)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;

    if(iPos < 1 || iPos > iCount + 1)
    {
        cout<<"Invalid Position"<<endl;
        return;
    }
    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        temp = first;

        newn = new Dnode<T>;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        for(int i = 1; i < iPos-1; i++)
        {
            temp = temp->next ;
        }

        newn->next = temp->next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   DeleteAtPos
//      Input           :   int (Position)
//      Output          :   void
//      Description     :   Deletes a node from the specified position.
//      Date            :   17/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
void DoublyCLL<T> :: DeleteAtPos(int iPos)
{
    struct Dnode<T> *temp = NULL;
    struct Dnode<T> *target = NULL;

    if(iPos < 1 || iPos > iCount)
    {
        cout<<"Invalid Position"<<endl;
        return;
    }
    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(int i = 1; i < iPos -1 ; i++)
        {
            temp = temp->next;
        }
        target = temp->next;

        temp->next = temp->next->next;
        temp->next->prev = temp;
        delete target;

        iCount--;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Main Entry Point Function
//
///////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    DoublyCLL<int> dobj;
    int iRet = 0;

    dobj.InsertFirst(51);
    dobj.InsertFirst(21);
    dobj.InsertFirst(11);

    dobj.InsertLast(101);
    dobj.InsertLast(111);

    dobj.Display();
    iRet = dobj.Count();
    cout<<"Number of nodes : "<<iRet<<"\n";

    dobj.InsertAtPos(75, 4);
    dobj.Display();

    dobj.DeleteAtPos(4);
    dobj.Display();

    dobj.DeleteFirst();
    dobj.DeleteLast();
    dobj.Display();

    return EXIT_SUCCESS;
}
