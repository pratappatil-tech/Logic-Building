#include<iostream>
using namespace std;

template <class T>
T Maximum(T No1,T No2,T No3)
{
   if((No1 > No2) && (No1 > No3))
   {
    return No1;
   }
   else if((No2 > No1) && (No2 > No3))
   {
    return No2;
   }
   else
   {
    return No3;

   }

}

int main()
{


    cout<<Maximum(10.11,15.99,16.1)<<"\n";
    cout<<Maximum(100,310,488)<<"\n";
    cout<<Maximum(40.4f,31.50f,48.10f)<<"\n";
    


    return 0;
}