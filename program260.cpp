//Accept N numbers from user and return maximum number

#include<iostream>
using namespace std;

template <class T>

T Display(T Arr[] , int iLength)
{
    int iCnt = 0;

     for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        cout<<Arr[iCnt]<<"\n";
    }
}

int main()
{
    int Size,iCnt = 0;

    cout<<"Enter number of element :\n";
    cin>>Size;

    int *ptr = new int[Size];
    
    
    cout<<"Enter the Elements : \n";

    for(iCnt = 0; iCnt < Size;iCnt++)
    {
        
        cin>>ptr[iCnt];
    }

    cout<<"Elements of the Array are \n";
  
    Display(ptr,Size);

    delete []ptr;

    return 0;
}