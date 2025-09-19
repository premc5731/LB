import java.util.Scanner;

public class program_0795
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);

        int Arr[] = {7,2,9,7,3,8,2,9,3};
        int i = 0, j = 0, iFound = 0;
        boolean bFlag = true;

        for(i = 0; i < Arr.length; i++)  // code is wrong
        {
            bFlag = false;
            for(j = i+1; j < Arr.length; j++)
            {
                if(Arr[i] == Arr[j])
                {
                    bFlag = true;
                    break;
                }
            }
            if(bFlag == false)
            {
                iFound = Arr[i];
            }
        }

        System.out.println("Non Paired : "+iFound);
        
    }
}
