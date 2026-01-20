//Accept N numbers from user and return maximum number

#include<iostream>
using namespace std;    // thougheork , amazon dev

template <class T>

T Addition(T Arr[] , int iLength)
{
    int iCnt = 0,iSum = 0;

     for(iCnt = 0; iCnt < iLength; iCnt++)
    {
       iSum = iSum + Arr[iCnt];
    }
    return iSum;
}

int main()
{
    int Size,iCnt = 0; 
    float iRet = 0.0f;

    cout<<"Enter number of element :\n";
    cin>>Size;

    float *ptr = new float[Size];
    
    
    cout<<"Enter the Elements : \n";

    for(iCnt = 0; iCnt < Size;iCnt++)
    {
        
        cin>>ptr[iCnt];
    }

    
  
    iRet = Addition(ptr,Size);

    cout<<"Addition is : "<<iRet<<"\n";

    delete []ptr;

    return 0;
}