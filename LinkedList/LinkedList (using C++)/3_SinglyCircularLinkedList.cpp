#include <iostream>
using namespace std;

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Structure Name  :   Snode
//      Description     :   Represents a single node of a Singly Circular Linked List containing
//                          generic data and a pointer to the next node.
//      Date            :   16/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
};

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Class Name      :   SinglyCLL
//      Description     :   Generic implementation of a Singly Circular Linked List supporting
//                          insertion, deletion, traversal, and node counting operations.
//      Date            :   16/12/2026
//      Author          :    SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
class SinglyCLL
{
    private:
        struct Snode<T> *first;
        struct Snode<T> *last;
        int iCount;
    
    public:
        SinglyCLL();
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
//      Function Name   :   SinglyCLL
//      Input           :   None
//      Output          :   None
//      Description     :   Constructor that initializes first and last to NULL and iCount to 0.
//      Date            :   16/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
SinglyCLL<T> :: SinglyCLL()
{
    cout<<"Inside constructor of SinglyCLL\n";

    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   InsertFirst
//      Input           :   T (Data)
//      Output          :   void
//      Description     :   Inserts a new node at the beginning of the singly circular linked list.
//      Date            :   16/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
void SinglyCLL<T> :: InsertFirst(T iNo)
{
    struct Snode<T> *newn = NULL;
    
    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        last->next = newn;
        first = newn;
    }

    last->next = first;

    iCount++;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   InsertLast
//      Input           :   T (Data)
//      Output          :   void
//      Description     :   Inserts a new node at the end of the singly circular linked list.
//      Date            :   16/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
void SinglyCLL<T> :: InsertLast(T iNo)
{
    struct Snode<T> *newn = NULL;
    
    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        last = newn;
    }

    last->next = first;

    iCount++;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   DeleteFirst
//      Input           :   None
//      Output          :   void
//      Description     :   Deletes the first node of the singly circular linked list.
//      Date            :   16/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
void SinglyCLL<T> :: DeleteFirst()
{
    if(first == NULL && last == NULL)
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
        first = first->next;
        delete last->next;
        last->next = first;
    }
    iCount--;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   DeleteLast
//      Input           :   None
//      Output          :   void
//      Description     :   Deletes the last node of the singly circular linked list.
//      Date            :   16/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
void SinglyCLL<T> :: DeleteLast()
{
    struct Snode<T> *temp = NULL;
    temp = first;

    if(first == NULL && last == NULL)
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
        while (temp->next->next != first)
        {
            temp = temp->next;
        }
        last = temp;
        delete temp->next;
        last->next = first;
    }
    iCount--;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Display
//      Input           :   None
//      Output          :   void
//      Description     :   Displays all elements in the singly circular linked list.
//      Date            :   16/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
void SinglyCLL<T> :: Display()
{
    struct Snode<T> *temp = NULL;
    temp = first;

    if ((first == NULL) && (last == NULL)) 
    {
        return;
    }
    do
    {
        cout << "|" << temp->data << "|->";
        temp = temp->next;
    } while (temp != last->next); 
    
    cout<<endl;   
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Count
//      Input           :   None
//      Output          :   int
//      Description     :   Counts the total number of nodes in the singly circular linked list.
//      Date            :   16/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
int SinglyCLL<T> :: Count()
{
    return iCount;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   InsertAtPos
//      Input           :   T (Data), int (Position)
//      Output          :   void
//      Description     :   Inserts a new node at the specified position.
//      Date            :   16/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
void SinglyCLL<T> :: InsertAtPos(T iNo, int iPos)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;

    if((iPos < 1) || (iPos > iCount + 1))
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

        newn = new Snode<T>;
        newn->data = iNo;
        newn->next = NULL;

        for(int i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next = newn;
        iCount++;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   DeleteAtPos
//      Input           :   int (Position)
//      Output          :   void
//      Description     :   Deletes a node from the specified position.
//      Date            :   16/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

template <class T>
void SinglyCLL<T> :: DeleteAtPos(int iPos)
{
    struct Snode<T> *temp = NULL;
    struct Snode<T> *target = NULL;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid Position"<<endl;
        return;
    }
    if (iPos == 1)
    {
        DeleteFirst();
    }
    else if (iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(int i = 1; i< iPos-1; i++)
        {
            temp = temp->next;
        }
        target = temp->next;

        temp->next = temp->next->next;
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
    SinglyCLL<int> sobj;
    int iRet = 0;

    sobj.InsertFirst(51);
    sobj.InsertFirst(21);
    sobj.InsertFirst(11);

    sobj.InsertLast(101);
    sobj.InsertLast(111);

    sobj.Display();
    iRet = sobj.Count();
    cout<<"Number of nodes : "<<iRet<<"\n";

    sobj.InsertAtPos(75, 4);
    sobj.Display();

    sobj.DeleteAtPos(4);
    sobj.Display();

    sobj.DeleteFirst();
    sobj.DeleteLast();
    sobj.Display();

    return EXIT_SUCCESS;
}
