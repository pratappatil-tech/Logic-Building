// design a class in c++

#include <iostream>
using namespace std;

class ArrayX
{
public:
    int *Arr;
    int iSize;

    ArrayX(int iLength)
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
};
int main()
{
    ArrayX aobj(5); // static object// auto storage class//local

    return 0;
}