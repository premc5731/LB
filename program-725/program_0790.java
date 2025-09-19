import java.util.Scanner;

public class program_0790
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter number : ");
        int No = sobj.nextInt();

        int iCount = 0;
        int iMask = 0x00000001;

        for(int i = 1; i < 32; i++)
        {
            if((No & iMask) == iMask)
            {
                iCount++;
            }
            iMask = iMask<<1;
        }

        System.out.println("Count is : "+iCount);
        
    }
}
