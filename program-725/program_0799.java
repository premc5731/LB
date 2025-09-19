import java.util.Scanner;

// Input : I love programming in python
// output: i in love python programming

public class program_0799
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);
        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+", " ");
    }
}
