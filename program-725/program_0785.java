import java.util.Scanner;

public class program_0785
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);
        System.out.println("Enter a number ");
        int No = sobj.nextInt();

        if((No & 1) == 1)
        {
            System.out.println("Number is odd");
        }
        else
        {
            System.out.println("Number is even");
        }
    }
    
}
