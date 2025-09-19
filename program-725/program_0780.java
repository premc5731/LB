import java.util.Scanner;

class IPForming
{
    public int A,B,C,D;

    public IPForming(int a, int b, int c, int d)
    {
        A = a;
        B = b;
        C = c;
        D = d;
    }

    public int formIP()
    {
        int ip = 0;
        A = A << 24;
        B = B << 16;
        C = C << 8;
        D = D << 0;

        ip = A | B | C | D;
                
        return ip;
    }

}
public class program_0780
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);
        System.out.println("Enter IP address");

        int No1 = sobj.nextInt();
        int No2 = sobj.nextInt();
        int No3 = sobj.nextInt();
        int No4 = sobj.nextInt();

        IPForming iobj = new IPForming(No1, No2, No3, No4);

        int iRet = iobj.formIP();
        System.out.println("Formed number contains address is : "+iRet);
        
    }
    
}
