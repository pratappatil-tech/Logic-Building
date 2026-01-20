#include <iostream>
using namespace std;

// call by address
template <class T>
void Swap(T *No1, T *No2)
{
    T temp = 0;

    temp = *No1;
    *No1 = *No2;
    *No2 = temp;
}

int main()
{
    int a = 7, b = 8;
    cout << "value of a before swap is : " << a << "\n";
    cout << "value of b before swap is : " << b << "\n";
    Swap(&a, &b);
    cout << "value of a is : " << a << "\n";
    cout << "value of b is : " << b << "\n";

    char X = 'A', Z = 'B';
    cout << "value of x before swap is : " << X << "\n";
    cout << "value of z  before swap is : " << Z << "\n";
    Swap(&X, &Z);
    cout << "value of x is : " << X << "\n";
    cout << "value of z is : " << Z << "\n";

    return 0;
}