import java.util.Arrays;
import java.util.Comparator;
import java.util.Scanner;

// Input : I love programming in python
// output: i in love python programming

public class program_0800
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);
        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+", " ");

        String words[] = str.split(" ");

        Arrays.sort(words, Comparator.comparingInt(String::length));

        String finalstr = String.join(" ",words);

        System.out.println("Answer : "+finalstr);
    }
}
