import java.util.Scanner;

import javax.swing.text.StyledEditorKit;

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

    // public int SplitIP(int ip) // prem
    // {
    //     byte mask = 0;
    //     int No1 = (byte)ip | mask;
    //     ip = ip >> 8;
    //     int No2 = (byte)ip | mask;
    //     ip = ip >> 8;
    //     int No3 = (byte)ip | mask;
    //     ip = ip >> 8;
    //     int No4 = (byte)ip | mask;
    //     ip = ip >> 8;
    //     System.out.println("No1 : "+No1);
    //     System.out.println("No2 : "+No2);
    //     System.out.println("No3 : "+No3);
    //     System.out.println("No4 : "+No4);
    //     return 0;
    // }

    public void SplitIP(int ip)  // sir
    {
        int No1 = 0, No2 = 0, No3 = 0, No4 = 0;
        int Mask1 = 0;
        int Mask2 = 0x00ff0000;
        int Mask3 = 0x0000ff00;
        int Mask4 = 0x000000ff;

        No1 = ip >> 24;
        No2 = ip & Mask2;
        No2 = No2 >> 16;

        No3 = ip & Mask3;
        No3 = No3 >> 8;

        No4 = ip & Mask4;

        System.out.println("Ipaddress : ");
        System.out.println(No1+"."+No2+"."+No3+"."+No4);
        System.out.printf("%u\n",No1);
        System.out.printf("%u\n",No2);
        System.out.printf("%u\n",No3);
        System.out.printf("%u\n",No4);


    }

}
public class program_0783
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

        iobj.SplitIP(iRet);
        
    }
    
}
