import java.util.Arrays;
import java.util.Scanner;

// O(N)

public class program_0798
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);

        int Arr[] = {0,1,0,0,1,0,0,1};

        int iStart = 0;
        int iEnd = Arr.length - 1;

        while(iStart < iEnd)
        {
            if(Arr[iStart] == 0)
            {
                iStart++;
            }
            else if(Arr[iEnd] == 1)
            {
                iEnd--;
            }
            else
            {
                Arr[iStart] = 0;
                Arr[iEnd] = 1;
                iStart++;
                iEnd--;
            }
        }

        System.out.println("updated array is : "+Arrays.toString(Arr));
        
    }
}
