#include<iostream>
using namespace std;

class ArrayX    // Increasing   
{
    public:
        int * Arr;
        int iSize;
        bool Sorted;

        ArrayX(int No)
        {
            iSize = No;
            Arr = new int[iSize];
            Sorted = true;
        }

        ~ArrayX()
        {
            delete Arr;
        }

        void Accept()
        {
            cout<<"Enter "<< iSize << "elements \n";

            int i = 0;

            for(i = 0; i < iSize; i++)
            {
                cout<<"Enter the element no : "<<i+1<<"\n";
                cin>>Arr[i];
                if(i > 0 && Sorted == true)  // Imp
                {
                    if(Arr[i] < Arr[i-1])
                    {
                        Sorted = false;
                    }
                }
            }
        }

        void Display()
        {
            cout<<"Elements of the array are \n";
            int i = 0;
            for(i = 0; i < iSize; i++)
            {
                cout<<Arr[i]<<"\t";
            }
            cout<<"\n";
        }

        bool LinearSearch(int no) // O(N)
        {
            int i = 0;
            bool bFlag = false;

            if(Sorted == true)
            {
                cout<<"Data is sorted\n";
                return BinarySearchEfficientInc(no);
            }

            for(i = 0; i < iSize; i++)
            {
                if(Arr[i] == no)
                {
                    bFlag = true;
                    break;
                }
            }

            return bFlag;
        }

        bool BidirectionalSearch(int no) // O(N/2)
        {
            int iStart = 0, iEnd = 0;
            bool bFlag = false;

            for(iStart = 0, iEnd = iSize - 1; iStart <= iEnd; iStart++, iEnd--)
            {
                if(Arr[iStart] == no || Arr[iEnd] == no)
                {
                    bFlag = true;
                    break;
                }
            }

            return bFlag;
        }

        bool BinarySearchEfficientInc(int iNo)
        {
            bool bFlag = false;

            int iStart = 0, iMid = 0, iEnd = 0;

            if(Sorted == false)
            {
                cout<<"Data is not sorted\n";

                return LinearSearch(iNo);   // Important
            }

            iStart = 0;
            iEnd = iSize - 1;

            while(iStart <= iEnd)
            {
                iMid = iStart + ((iEnd - iStart) / 2);

                if(Arr[iMid] == iNo || Arr[iStart] == iNo || Arr[iEnd] == iNo)  // Change
                {
                    bFlag = true;
                    break;
                }
                else if(iNo < Arr[iMid])    // first half or left window
                {
                    iEnd = iMid - 1;
                }
                else if(iNo > Arr[iMid])    // second half or right window
                {
                    iStart = iMid + 1;
                }
            }// End of while
            
            return bFlag;
        }

        bool BinarySearchEfficientDec(int iNo)
        {
            bool bFlag = false;

            int iStart = 0, iMid = 0, iEnd = 0;

            iStart = 0;
            iEnd = iSize - 1;

            while(iStart <= iEnd)
            {
                iMid = iStart + ((iEnd - iStart) / 2);

                if(Arr[iMid] == iNo || Arr[iStart] == iNo || Arr[iEnd] == iNo)  // Change
                {
                    bFlag = true;
                    break;
                }
                else if(iNo > Arr[iMid])    // first half or left window
                {
                    iEnd = iMid - 1;
                }
                else if(iNo < Arr[iMid])    // second half or right window
                {
                    iStart = iMid + 1;
                }
            }// End of while
            
            return bFlag;
        }

        bool CheckSortedInc()
        {
            bool bFlag = true;
            int i = 0;

            for(i = 0;i < iSize - 1; i++)
            {
                if(Arr[i] > Arr[i+1])
                {
                    bFlag = false;
                    break;
                }
            }

            return bFlag;
        }

        bool CheckSortedDec()
        {
            bool bFlag = true;
            int i = 0;

            for(i = 0;i < iSize - 1; i++)
            {
                if(Arr[i] < Arr[i+1])
                {
                    bFlag = false;
                    break;
                }
            }

            return bFlag;
        }

        
};

int main()
{
    bool bRet = false;
    int iLength = 0, iValue = 0;

    cout<<"Enter the size of array : \n";
    cin>>iLength;

    ArrayX *aobj = new ArrayX(iLength);

    aobj->Accept();
    aobj->Display();

    cout <<"Enter the value that you want to search \n";
    cin>>iValue;

    bRet = aobj->LinearSearch(iValue);
    if(bRet)
    {
        cout<<"Element is present\n";
    }
    else
    {
        cout<<"Element is not present\n";
    }

    delete aobj;
    return 0;

}