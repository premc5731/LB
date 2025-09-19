import java.util.Scanner;

public class program_0796
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);

        int Arr[] = {7,2,9,7,3,8,2,9,3};
        int i = 0, j = 0, iFound = 0;

        for(i = 0; i < Arr.length; i++)  // code is wrong
        {
            iFound = iFound ^ Arr[i];
        }

        // 2 ^ 2 == 0

        System.out.println("Non paired element : "+iFound);
        
    }
}
