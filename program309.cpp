// design a class in c++

#include <iostream>
using namespace std;

class ArrayX
{
private:                //change
    int *Arr;
    int iSize;
public:
    ArrayX(int iLength = 5)  
    {
        cout << "Inside constroctor\n";
        iSize = iLength;
        Arr = new int[iSize];
    }

    ~ArrayX()
    {
        cout << "Inside distroctor \n";
        delete[] Arr;
    }

    void Accept()
    {
        cout<<"Enter the element\n";
        int iCnt = 0;

        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            cin>>Arr[iCnt];
        }

    }

       void Display()
    {
        cout<<"Element of the array are :\n";
        int iCnt = 0;

        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            cout<<Arr[iCnt]<<"\n";
        }

    }

    int Maximum()
{
    int iMax = 0;
    int iCnt = 0;

    iMax = Arr[0];

    for(iCnt = 0;  iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
        
    }
    return iMax;

}
};
int main()
{
    
    ArrayX aobj(5); 

    int iRet = 0;

    aobj.Accept();
    aobj.Display();

    iRet = aobj.Maximum();

    cout<<"Maximum is : "<<iRet<<"\n";
    return 0;
}