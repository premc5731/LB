import java.util.Scanner;

public class program_0786
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);
        System.out.println("Enter a number ");
        int No = sobj.nextInt();

        if((No & 0x00000001) == 1)
        {
            System.out.println("Number is odd");
        }
        else
        {
            System.out.println("Number is even");
        }
    }
    
}
