import java.util.Scanner;

public class program_0791
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter number : ");
        int No = sobj.nextInt();

        int iCount = 0;

        while(No != 0) // bran karnigans algorithm
        {
            No = No & (No - 1);
            iCount++;
        }

        System.out.println("Count is : "+iCount);
        
    }
}
