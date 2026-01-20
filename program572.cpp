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
        

};

int main()
{
    ArrayX aobj = NULL;


    return 0;
}