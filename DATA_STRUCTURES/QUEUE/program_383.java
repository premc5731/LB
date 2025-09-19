
class node
{
    public char data;
    public node next;
}

class QueueX
{
    private node first;
    private int iCount;

    public QueueX()
    {
        this.first = null;
        this.iCount = 0;
    }

    public void enqueue(char ch) // InsertLast
    {
        node newn = new node();
        node temp = null;

        newn.data = ch;
        newn.next = null;

        if(this.first == null)
        {
            this.first = newn;
        }
        else
        { 
            temp = first;
            while(temp.next!= null)
            {
                temp = temp.next;
            }

            temp.next = newn;
        }
        iCount++;
    }

    public char dequeue() // DeleteFirst
    {
        node temp = first;

        if(this.first == null)          // Queue is empty
        {
            System.out.println("Unable to pop as queue is empty");
            return (char)-1;
        }
        else
        {
            first = first.next;
            iCount--;

            return temp.data;
        }
    }

    public void Display()
    {
        node temp = null;

        temp = this.first;

        while(temp != null)
        {
            System.out.print("| "+temp.data+" |-");
            temp = temp.next;
        }
        System.out.println("");
    }

    public int Count()
    {
        return iCount;
    }

}


class program_383
{
    public static void main(String A[])
    {
        int iCnt = 0;
        char CRet = '\0';

        QueueX sobj = new QueueX();
        sobj.enqueue('B');
        sobj.enqueue('D');
        sobj.enqueue('G');
        sobj.enqueue('R');
        sobj.enqueue('H');

        sobj.Display();
        iCnt = sobj.Count();
        System.out.println("Number of elements in the queue are : "+iCnt);

        CRet = sobj.dequeue();
        System.out.println("Removed element from queue is  : "+CRet);

        CRet = sobj.dequeue();
        System.out.println("Removed element from queue is  : "+CRet);

        CRet = sobj.dequeue();
        System.out.println("Removed element from queue is  : "+CRet);

        sobj.Display();
        iCnt = sobj.Count();
        System.out.println("Number of elements in the stack are : "+iCnt);

    }
}