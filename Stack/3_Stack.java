///////////////////////////////////////////////////////////////////////////////
//
//  File Name   :   Stack.java
//  Description :   Implementation of Stack using Singly Linked List in Java
//  Author      :   SOYAB NIJAM SHAIKH
//  Date        :   25/12/2026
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

class StackX
{
    private Snode first;
    private int iCount;

    ///////////////////////////////////////////////////////////////////////////
    //
    //  Function Name :   StackX
    //  Description   :   Constructor to initialize StackX object
    //  Input         :   None
    //  Output        :   None
    //  Author        :   SOYAB NIJAM SHAIKH
    //  Date          :   25/12/2026
    //
    ///////////////////////////////////////////////////////////////////////////
  
    public StackX()
    {
        System.out.println("Object of Stack is created Successfully");
        this.first = null;
        this.iCount = 0;
    }

    ///////////////////////////////////////////////////////////////////////////
    //
    //  Function Name :   push
    //  Description   :   Inserts a new element at the top of the Stack
    //  Input         :   int iNo (Element to be inserted)
    //  Output        :   None
    //  Author        :   SOYAB NIJAM SHAIKH
    //  Date          :   25/12/2026
    //
    ///////////////////////////////////////////////////////////////////////////
  
    public void push(int iNo)
    {
        Snode newn = new Snode(iNo);

        if(this.first == null)
        {
            this.first = newn;
        }
        else
        {
            newn.next = this.first;
            this.first = newn;
        }
        this.iCount++;
    }

    ///////////////////////////////////////////////////////////////////////////
    //
    //  Function Name :   pop
    //  Description   :   Removes and returns the top element from the Stack
    //  Input         :   None
    //  Output        :   int (Popped element)
    //  Author        :   SOYAB NIJAM SHAIKH
    //  Date          :   25/12/2026
    //
    ///////////////////////////////////////////////////////////////////////////
  
    public int pop()
    {
        int iRet = 0;

        if(this.first == null)
        {
            System.out.println("Stack is Empty");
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
    //  Description   :   Displays all elements currently in the Stack
    //  Input         :   None
    //  Output        :   None
    //  Author        :   SOYAB NIJAM SHAIKH
    //  Date          :   25/12/2026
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
    //  Description   :   Returns the total number of elements in the Stack
    //  Input         :   None
    //  Output        :   int (Count of elements)
    //  Author        :   SOYAB NIJAM SHAIKH
    //  Date          :   25/12/2026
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

class Stack
{
    public static void main(String A[])
    {
        StackX sobj = new StackX();
        int iRet = 0;

        sobj.push(11);
        sobj.push(21);
        sobj.push(51);

        sobj.Display();
        System.out.println("Number of elements : " + sobj.Count());

        iRet = sobj.pop();
        System.out.println("Popped element : " + iRet);

        sobj.Display();
        System.out.println("Number of elements : " + sobj.Count());
    }
}
