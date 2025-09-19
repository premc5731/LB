
class node<T>
{
    public T data;
    public node<T> next;
}

class QueueX<T>
{
    private node<T> first;
    private int iCount;

    public QueueX()
    {
        this.first = null;
        this.iCount = 0;
    }

    public void enqueue(T no) // InsertLast
    {
        node<T> newn = new node<T>();
        node<T> temp = null;

        newn.data = no;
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

    public T dequeue() // DeleteFirst
    {
        node<T> temp = first;

        if(this.first == null)          // Queue is empty
        {
            System.out.println("Unable to pop as queue is empty");
            return null;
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
        node<T> temp = null;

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


class program_387
{
    public static void main(String A[])
    {
        int iRet = 0;
        double dRet = 0.0d;

        QueueX<Double> sobj = new QueueX<>();
        sobj.enqueue(10d);
        sobj.enqueue(20d);
        sobj.enqueue(30d);
        sobj.enqueue(40d);
        sobj.enqueue(50d);

        sobj.Display();
        iRet = sobj.Count();
        System.out.println("Number of elements in the queue are : "+iRet);

        dRet = sobj.dequeue();
        System.out.println("Removed element from queue is  : "+dRet);

        dRet = sobj.dequeue();
        System.out.println("Removed element from queue is  : "+dRet);

        dRet = sobj.dequeue();
        System.out.println("Removed element from queue is  : "+dRet);

        sobj.Display();
        iRet = sobj.Count();
        System.out.println("Number of elements in the stack are : "+iRet);

    }
}