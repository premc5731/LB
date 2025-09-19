import java.util.Scanner;

public class program_0794
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter number : ");
        int No = sobj.nextInt();

        int iCount = 0;

        if((No & (No - 1 )) == 0)
        {
            System.out.println("number is power of 2");
        }
        else
        {
            System.out.println("number is not a power of 2");
        }
        
    }
}
