#include<iostream>
using namespace std;


double Maximum(double No1,double No2,double No3)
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
     cout<<Maximum(100.85,310.15,488.10)<<"\n";
    


    return 0;
}