
class node
{
    public int data;
    public node next;
}

class SinglyLL
{
    private node first;
    public SinglyLL()
    {
        System.out.println("Inside constructor");
        this.first = null;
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
    }
}

class program_373 
{
    public static void main(String A[])
    {
        SinglyLL sobj = new SinglyLL();

        sobj.InsertFirst(51);
        sobj.InsertFirst(21);
        sobj.InsertFirst(11);

        sobj.InsertLast(101);
        sobj.InsertLast(111);
        sobj.InsertLast(121);
    }
}
