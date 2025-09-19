
class node
{
    public int data;
    public node next;
}

class SinglyLL
{
    private node first;
    private int iCount;

    public SinglyLL()
    {
        System.out.println("Inside constructor");
        this.first = null;
        this.iCount = 0;
    }

    public void InsertFirst(int no)
    {
        node newn = null;
        newn = new node();

        newn.data = no;
        newn.next = null;

        if(first == null) // LL is empty
        {
            first = newn;
        }
        else            // LL contains at least 1 node
        {
            newn.next = first;
            first = newn;
        }
        iCount++;
    }

    public void InsertLast(int no)
    {
        node newn = null;
        node temp = null;

        newn = new node();

        newn.data = no;
        newn.next = null;

        if(first == null) // LL is empty
        {
            first = newn;
        }
        else            // LL contains at least 1 node
        {
            
            temp = first;

            while(temp.next != null)
            {
                temp = temp.next;
            }
            temp.next = newn;
        }
        iCount++;
    }

    public void Display()
    {
        node temp = null;
        temp = first;

        while(temp != null)
        {
            System.out.print("[ "+temp.data+" ]->");
            temp = temp.next;
        }
        System.out.println("NULL");
    }

    public int Count()
    {
        return iCount;
    }

    public void DeleteFirst()
    {
        if(first == null)
        {
            return;
        }
        else
        {
            first = first.next;
        }
        iCount--;
    }

    public void DeleteLast()
    {
        if(first == null)
        {
            return;
        }
        else if(first.next == null)
        {
            first = null;
        }
        else
        {
            node temp = null;
            temp = first;

            while(temp.next.next != null)
            {
                temp = temp.next;
            }
            temp.next = null;
        }
        iCount--;
    }

    public void InsertAtPos(int no, int pos)
    {
        if((pos < 1) || (pos > (iCount+1)))
        {
            System.out.println("LinkedList is empty");
            return;
        }
        if(pos == 1)
        {
            InsertFirst(no);
        }
        else if(pos == iCount+1)
        {
            InsertLast(no);
        }
        else
        {
            node newn = null;
            node temp = null;

            newn = new node();
            int iCnt = 0;
            temp = first;

            newn.data = no;
            newn.next = null;

            for(iCnt = 1; iCnt < (pos-1);iCnt++)
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp.next = newn;
            iCount++;
        }
    }

    public void DeleteAtPos(int pos)
    {
        if(pos < 1 || pos > iCount)
        {
            System.out.println("LinkedList is empty");
            return;
        }

        if(pos == 1)
        {
            DeleteFirst();
        }
        else if(pos == iCount)
        {
            DeleteLast();
        }
        else
        {
            node temp = null;
            int iCnt = 0;

            temp = first;
            for(iCnt = 1; iCnt < (pos-1); iCnt++)
            {
                temp = temp.next;
            }
            temp.next = temp.next.next;
            iCount--;

        }
    }
}

class program_375
{
    public static void main(String A[])
    {
        int iRet = 0;
        SinglyLL sobj = new SinglyLL();

        sobj.InsertFirst(51);
        sobj.InsertFirst(21);
        sobj.InsertFirst(11);

        sobj.InsertLast(101);
        sobj.InsertLast(111);
        sobj.InsertLast(121);

        sobj.Display();
        iRet = sobj.Count();
        System.out.println("Number of elements are : "
        +iRet);

        // sobj.DeleteFirst();
        // sobj.Display();
        // iRet = sobj.Count();
        // System.out.println("Number of elements are : "
        // +iRet);

        // sobj.DeleteLast();
        // sobj.Display();
        // iRet = sobj.Count();
        // System.out.println("Number of elements are : "
        // +iRet);

        sobj.InsertAtPos(105,5);
        sobj.Display();
        iRet = sobj.Count();
        System.out.println("Number of elements are : "+iRet);

        sobj.DeleteAtPos(5);
        sobj.Display();
        iRet = sobj.Count();
        System.out.println("Number of elements are : "+iRet);
    }
}
