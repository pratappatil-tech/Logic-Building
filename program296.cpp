#include <iostream>
using namespace std;

// call by address
void Swap(int *No1, int *No2)
{
    int temp = 0;

    temp = *No1;
    *No1 = *No2;
    *No2 = temp;
}

int main()
{
    int a = 7, b = 8;

    Swap(&a, &b);

    cout << "value of a is : " << a << "\n";
    cout << "value of b is : " << b << "\n";

    return 0;
}