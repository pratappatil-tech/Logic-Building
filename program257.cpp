//Accept N numbers from user and return maximum number

#include<iostream>
using namespace std;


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
    for(iCnt = 0; iCnt < Size; iCnt++)
    {
        cout<<ptr[iCnt]<<"\n";
    }
    

    delete []ptr;

    return 0;
}