
class node
{
    public double data;
    public node next;
}

class StackX
{
    private node first;
    private int iCount;

    public StackX()
    {
        this.first = null;
        this.iCount = 0;
    }

    public void push(double no) // InsertFirst
    {
        node newn = new node();

        newn.data = no;
        newn.next = null;

        newn.next = first;
        first = newn;

        iCount++;
    }

    public double pop() // DeleteFirst
    {
        node temp = first;

        if(this.first == null)          // stack is empty
        {
            System.out.println("Unable to pop stack is empty");
            return -1;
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
            System.out.println("| "+temp.data+" |");
            temp = temp.next;
        }
    }

    public int Count()
    {
        return iCount;
    }

}


class program_382
{
    public static void main(String A[])
    {
        double dRet = 0;
        int iCnt = 0;

        StackX sobj = new StackX();
        sobj.push(10.2);
        sobj.push(23.6);
        sobj.push(33.89);
        sobj.push(245.2);
        sobj.push(54.8);

        sobj.Display();
        iCnt = sobj.Count();
        System.out.println("Number of elements in the stack are : "+iCnt);

        dRet = sobj.pop();
        System.out.println("Poped element from stack is : "+dRet);

        dRet = sobj.pop();
        System.out.println("Poped element from stack is : "+dRet);
        
        dRet = sobj.pop();
        System.out.println("Poped element from stack is : "+dRet);

        sobj.Display();
        iCnt = sobj.Count();
        System.out.println("Number of elements in the stack are : "+iCnt);

    }
}