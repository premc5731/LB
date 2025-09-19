import java.util.Arrays;
import java.util.Scanner;

// O(2N)

public class program_0797
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);

        int Arr[] = {0,1,0,0,1,0,0,1};

        int iSum = 0;
        
        for(int no : Arr)
        {
            iSum += no;
        }

        int i = 0;

        for(i = 0; i < Arr.length - iSum; i++)
        {
            Arr[i] = 0;
        }

        for(i = Arr.length - iSum; i < Arr.length; i++)
        {
            Arr[i] = 1;
        }

        System.out.println("updated array is : "+Arrays.toString(Arr));
        
    }
}
