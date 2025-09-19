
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
}

class program_372 
{
    public static void main(String A[])
    {
        SinglyLL sobj = new SinglyLL();
    }
}
