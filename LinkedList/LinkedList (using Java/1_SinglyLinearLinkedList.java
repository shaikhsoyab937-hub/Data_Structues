///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Class Name      :   node
//      Description     :   Represents a single node of a Doubly Circular Linked List containing
//                          generic data and references to the next and previous nodes.
//      Date            :   22/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

class node<T>
{
    public T data;
    public node<T> next;
    public node<T> prev;

    public node(T iNo)
    {
        data = iNo;
        next = null;
        prev = null;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Class Name      :   DoublyCL
//      Description     :   Generic implementation of a Doubly Circular Linked List supporting
//                          insertion, deletion, traversal, and node counting operations.
//      Date            :   22/12/2026
//      Author          :   SOYAB NIJAM SHAIKH
//
///////////////////////////////////////////////////////////////////////////////////////////////////

class DoublyCL<T>
{
    public node<T> first;
    public node<T> last;
    public int iCount;

    ///////////////////////////////////////////////////////////////////////////////////////////////
    //
    //      Function Name   :   DoublyCL
    //      Input           :   None
    //      Output          :   None
    //      Description     :   Constructor that initializes first and last to null and iCount to 0.
    //      Date            :   22/12/2026
    //      Author          :   SOYAB NIJAM SHAIKH
    //
    ///////////////////////////////////////////////////////////////////////////////////////////////

    public DoublyCL()
    {
        System.out.println("Linked List Object created ");
        first = null;
        last = null;
        iCount = 0;
    }

    ///////////////////////////////////////////////////////////////////////////////////////////////
    //
    //      Function Name   :   InsertFirst
    //      Input           :   T (Data)
    //      Output          :   void
    //      Description     :   Inserts a new node at the beginning of the doubly circular linked list.
    //      Date            :   22/12/2026
    //      Author          :   SOYAB NIJAM SHAIKH
    //
    ///////////////////////////////////////////////////////////////////////////////////////////////

    public void InsertFirst(T iNo)
    {
        node<T> newn = null;

        newn = new node<T>(iNo);

        if((first == null) && (last == null))
        {
            first = newn;
            last = newn;
        }
        else
        {
            newn.next = first;
            first.prev = newn;

            first = newn;
        }

        last.next = first;
        first.prev = last;
        iCount++;
    }

    ///////////////////////////////////////////////////////////////////////////////////////////////
    //
    //      Function Name   :   InsertLast
    //      Input           :   T (Data)
    //      Output          :   void
    //      Description     :   Inserts a new node at the end of the doubly circular linked list.
    //      Date            :   22/12/2026
    //      Author          :   SOYAB NIJAM SHAIKH
    //
    ///////////////////////////////////////////////////////////////////////////////////////////////

    public void InsertLast(T iNo)
    {
        node<T> newn = null;

        newn = new node<T>(iNo);

        if((first == null) && (last == null))
        {
            first = newn;
            last = newn;
        }
        else
        {
            last.next = newn;
            newn.prev = last;
            last = newn;
        }

        last.next = first;
        first.prev = last;
        iCount++;
    }

    ///////////////////////////////////////////////////////////////////////////////////////////////
    //
    //      Function Name   :   InsertAtPos
    //      Input           :   T (Data), int (Position)
    //      Output          :   void
    //      Description     :   Inserts a new node at the specified position.
    //      Date            :   22/12/2026
    //      Author          :   SOYAB NIJAM SHAIKH
    //
    ///////////////////////////////////////////////////////////////////////////////////////////////

    public void InsertAtPos(T iNo, int iPos)
    {
        int i = 0;
        node<T> newn = null;
        node<T> temp = null;

        if((iPos < 1) || (iPos > iCount + 1))
        {
            System.out.println("Invalid Position");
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
            newn = new node<T>(iNo);

            temp = first;

            for(i = 1; i < iPos - 1; i++)
            {
                temp = temp.next;
            }

            newn.next = temp.next;
            temp.next.prev = newn;

            temp.next = newn;
            newn.prev = temp;

            iCount++;
        }
    }

    ///////////////////////////////////////////////////////////////////////////////////////////////
    //
    //      Function Name   :   DeleteFirst
    //      Input           :   None
    //      Output          :   void
    //      Description     :   Deletes the first node of the doubly circular linked list.
    //      Date            :   22/12/2026
    //      Author          :   SOYAB NIJAM SHAIKH
    //
    ///////////////////////////////////////////////////////////////////////////////////////////////

    public void DeleteFirst()
    {
        if((first == null) && (last == null))
        {
            return;
        }
        else if(first == last)
        {
            first = null;
            last = null;

            System.gc();
        }
        else
        {
            first = first.next;

            last.next = first;
            first.prev = last;

            System.gc();
        }
        iCount--;
    }

    ///////////////////////////////////////////////////////////////////////////////////////////////
    //
    //      Function Name   :   DeleteLast
    //      Input           :   None
    //      Output          :   void
    //      Description     :   Deletes the last node of the doubly circular linked list.
    //      Date            :   22/12/2026
    //      Author          :   SOYAB NIJAM SHAIKH
    //
    ///////////////////////////////////////////////////////////////////////////////////////////////

    public void DeleteLast()
    {
        if((first == null) && (last == null))
        {
            return;
        }
        else if(first == last)
        {
            first = null;
            last = null;

            System.gc();
        }
        else
        {
            last = last.prev;

            last.next = first;
            first.prev = last;

            System.gc();
        }
        iCount--;
    }

    ///////////////////////////////////////////////////////////////////////////////////////////////
    //
    //      Function Name   :   DeleteAtPos
    //      Input           :   int (Position)
    //      Output          :   void
    //      Description     :   Deletes a node from the specified position.
    //      Date            :   22/12/2026
    //      Author          :   SOYAB NIJAM SHAIKH
    //
    ///////////////////////////////////////////////////////////////////////////////////////////////

    public void DeleteAtPos(int iPos)
    {
        int i = 0;
        node<T> temp = null;

        if((iPos < 1) || (iPos > iCount))
        {
            System.out.println("Invalid Position");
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

            for(i = 1; i < iPos - 1; i++)
            {
                temp = temp.next;
            }

            temp.next = temp.next.next;
            temp.next.prev = temp;

            System.gc();

            iCount--;
        }
    }

    ///////////////////////////////////////////////////////////////////////////////////////////////
    //
    //      Function Name   :   Display
    //      Input           :   None
    //      Output          :   void
    //      Description     :   Displays all elements in the doubly circular linked list.
    //      Date            :   22/12/2026
    //      Author          :   SOYAB NIJAM SHAIKH
    //
    ///////////////////////////////////////////////////////////////////////////////////////////////

    public void Display()
    {
        node<T> temp = null;

        temp = first;

        if((first == null) && (last == null))
        {
            System.out.println("Linked List is Empty");
            return;
        }
        do
        {
            System.out.print("|" + temp.data + "|<=>");
            temp = temp.next;
        } while(temp != last.next);
        System.out.println("");
    }

    ///////////////////////////////////////////////////////////////////////////////////////////////
    //
    //      Function Name   :   Count
    //      Input           :   None
    //      Output          :   int
    //      Description     :   Counts the total number of nodes in the doubly circular linked list.
    //      Date            :   22/12/2026
    //      Author          :   SOYAB NIJAM SHAIKH
    //
    ///////////////////////////////////////////////////////////////////////////////////////////////

    public int Count()
    {
        return iCount;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Main Entry Point Class
//
///////////////////////////////////////////////////////////////////////////////////////////////////

class DoublyCircularLinkedList
{
    public static void main(String A[])
    {
        DoublyCL<Integer> obj = new DoublyCL<Integer>();
        int iRet = 0;

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of Elements are : " + iRet);

        obj.InsertAtPos(105, 5);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of Elements are : " + iRet);

        obj.DeleteAtPos(5);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of Elements are : " + iRet);
    }
}
