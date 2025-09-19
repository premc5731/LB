import java.util.Scanner;

public class program_0787
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);
        
        System.out.println("Enter first number : ");
        int No1 = sobj.nextInt();

        System.out.println("Enter second number : ");
        int No2 = sobj.nextInt();

        No1 = No1 ^ No2;
        No2 = No2 ^ No1;
        No1 = No1 ^ No2;

        System.out.println("No1 After swapping : "+No1);
        System.out.println("No2 After swapping : "+No2);
    }
    
}
