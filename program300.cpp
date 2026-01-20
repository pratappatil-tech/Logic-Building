// accept n number and return maximum

#include <iostream>
using namespace std;

int main()
{
    int *ptr = NULL;
    int iLength = 0, iCnt = 0;

    cout << "Enter Number of element  : \n";
    cin >> iLength;

    ptr = new int[iLength];

    cout << "Enter the element  : \n";
    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        cin >> ptr[iCnt];
    }

    cout << "Element of the array are : \n";
    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        cout << ptr[iCnt] << '\n';
    }

    return 0;
}