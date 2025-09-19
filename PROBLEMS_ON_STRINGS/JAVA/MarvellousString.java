package MarvellousLB;

public class MarvellousString 
{
    public String str;

    public MarvellousString(String a)
    {
        this.str = a;
    }

    public int CountSmall() 
    {
        int iCnt = 0, iCount = 0;

        char Arr[] = str.toCharArray();

        for (iCnt = 0; iCnt < Arr.length; iCnt++) 
        {
            if ((Arr[iCnt] >= 'a') && (Arr[iCnt] <= 'z')) {
                iCount++;
            }
        }
        return iCount;
    }
}