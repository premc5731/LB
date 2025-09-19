import java.util.Scanner;

public class program_0793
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
            if(iCount >=2)
            {
                break;
            }
        }

        if(iCount == 1)
        {
            System.out.println("number is power of 2");
        }
        else
        {
            System.out.println("number is not a power of 2");
        }
        
    }
}
