///////////////////////////////////////////////////////////////////////////////
//
//  File Name   :   Queue.java
//  Description :   Implementation of Queue using Singly Linked List in Java
//  Author      :   SOYAB NIJAM SHAIKH
//  Date        :   26/12/2026
//
///////////////////////////////////////////////////////////////////////////////

///////////////////////////////////////////////////////////////////////////////
//
//  Class Name  :   Snode
//  Description :   Node class for Singly Linked List
//  Author      :   SOYAB NIJAM SHAIKH
//  Date        :   26/12/2026
//
///////////////////////////////////////////////////////////////////////////////

class Snode
{
    public int data;
    public Snode next;

    public Snode(int iNo)
    {
        this.data = iNo;
        this.next = null;
    }
}

///////////////////////////////////////////////////////////////////////////////
//
//  Class Name  :   QueueX
//  Description :   Queue class implementing FIFO operations
//  Author      :   SOYAB NIJAM SHAIKH
//  Date        :   26/12/2026
//
///////////////////////////////////////////////////////////////////////////////

class QueueX
{
    private Snode first;
    private int iCount;

    ///////////////////////////////////////////////////////////////////////////
    //
    //  Function Name :   QueueX
    //  Description   :   Constructor to initialize QueueX object
    //  Input         :   None
    //  Output        :   None
    //  Author        :   SOYAB NIJAM SHAIKH
    //  Date          :   26/12/2026
    //
    ///////////////////////////////////////////////////////////////////////////

    public QueueX()
    {
        System.out.println("Object of Queue is created Successfully");
        this.first = null;
        this.iCount = 0;
    }

    ///////////////////////////////////////////////////////////////////////////
    //
    //  Function Name :   enqueue
    //  Description   :   Inserts a new element at the rear of the Queue
    //  Input         :   int iNo (Element to be inserted)
    //  Output        :   None
    //  Author        :   SOYAB NIJAM SHAIKH
    //  Date          :   26/12/2026
    //
    ///////////////////////////////////////////////////////////////////////////

    public void enqueue(int iNo)
    {
        Snode newn = new Snode(iNo);
        Snode temp = null;

        if(this.first == null)
        {
            this.first = newn;
        }
        else
        {
            temp = this.first;

            while(temp.next != null)
            {
                temp = temp.next;
            }
            temp.next = newn;
        }
        this.iCount++;
    }

    ///////////////////////////////////////////////////////////////////////////
    //
    //  Function Name :   dequeue
    //  Description   :   Removes and returns the front element from the Queue
    //  Input         :   None
    //  Output        :   int (Dequeued element)
    //  Author        :   SOYAB NIJAM SHAIKH
    //  Date          :   26/12/2026
    //
    ///////////////////////////////////////////////////////////////////////////

    public int dequeue()
    {
        int iRet = 0;

        if(this.first == null)
        {
            System.out.println("Queue is Empty");
            return -1;
        }
        else
        {
            iRet = this.first.data;
            this.first = this.first.next;
            this.iCount--;

            return iRet;
        }
    }

    ///////////////////////////////////////////////////////////////////////////
    //
    //  Function Name :   Display
    //  Description   :   Displays all elements currently in the Queue
    //  Input         :   None
    //  Output        :   None
    //  Author        :   SOYAB NIJAM SHAIKH
    //  Date          :   26/12/2026
    //
    ///////////////////////////////////////////////////////////////////////////

    public void Display()
    {
        Snode temp = this.first;

        while(temp != null)
        {
            System.out.println(temp.data);
            temp = temp.next;
        }
        System.out.println();
    }

    ///////////////////////////////////////////////////////////////////////////
    //
    //  Function Name :   Count
    //  Description   :   Returns the total number of elements in the Queue
    //  Input         :   None
    //  Output        :   int (Count of elements)
    //  Author        :   SOYAB NIJAM SHAIKH
    //  Date          :   26/12/2026
    //
    ///////////////////////////////////////////////////////////////////////////

    public int Count()
    {
        return this.iCount;
    }
}

///////////////////////////////////////////////////////////////////////////////
//
//  Entry Point Class
//
///////////////////////////////////////////////////////////////////////////////

class Queue
{
    public static void main(String A[])
    {
        QueueX qobj = new QueueX();
        int iRet = 0;

        qobj.enqueue(11);
        qobj.enqueue(21);
        qobj.enqueue(51);

        qobj.Display();
        System.out.println("Number of elements : " + qobj.Count());

        iRet = qobj.dequeue();
        System.out.println("Dequeued element : " + iRet);

        qobj.Display();
        System.out.println("Number of elements : " + qobj.Count());
    }
}
