//specific to generic program 

#include<iostream>
using namespace std;

int Addition(int No1,int No2)
{
    int Ans;
    Ans = No1 + No2;
    return Ans;
}

int main()
{
    int a = 7,b = 8, Ret;

    Ret = Addition(a,b);

    cout<<"Addition is : "<<Ret<<"\n";


    return 0;
}