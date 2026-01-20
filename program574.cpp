#include<iostream>
using namespace std;

class ArrayX
{
    public:
        int *Arr;
        int iSize;

        ArrayX(int no)
        {
            iSize = no;
            Arr = new int[iSize];
        }

        ~ArrayX()
        {

        }

        void Accept()
        {
            int i = 0;

            for(i = 0; i < iSize; i++)
            {
                cin>>Arr[i];
            }
        }
        void Display()
        {    
            int i = 0;

            for(i = 0; i < iSize; i++)
            {
                cout<<Arr[i]<<"\n";
            }
        }
        
        bool LinearSearch(int no)
        {
            int i = 0;
            bool bFlag = false;

            for(i = 0; i < iSize; i++)
            {

            }

        }

        bool BidirectionalSearch(int no)      // time complexity N/2
        {
            int i = 0;
            bool bFlag = false;

            for(i = 0; i < iSize; i++)
            {

            }

        }

};

int main()
{
    ArrayX aobj(5);
    bool bRet = false;

    aobj.Accept();

    aobj.Display();
    
    bRet = aobj.LinearSearch(30);

    if(bRet == true)
    {

    }



    return 0;
}