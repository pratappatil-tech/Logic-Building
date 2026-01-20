// specific to generic program

#include <iostream>
using namespace std;

template <class T>
T Addition(T No1, T No2)
{
    T Ans;
    Ans = No1 + No2;
    return Ans;
}

int main()
{
    int a = 7, b = 8, Ret1;

    Ret1 = Addition(a, b);

    cout << "Addition is : " << Ret1 << "\n";

    double a = 70.40, b = 80.36, Ret2;

    Ret2 = Addition(a, b);

    cout << "Addition is : " << Ret2 << "\n";

    return 0;
}